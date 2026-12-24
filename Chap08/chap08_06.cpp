#include <iostream>
#include <cstdlib>
#include <vector>
using namespace std;

// 꽤 어려웠음

class Schedule {
protected:
    int count;
    int* jobs;
    int curLoc;
public:
    Schedule(int curloc, int n[], int count) {
        this->count = count;
        jobs = new int[count];
        for(int i = 0; i < count; i++) jobs[i] = n[i];
        curLoc = curloc;

        cout << "현재 위치는 " << curLoc << "동: 배달 시작 ..." << curLoc;
        for(int i = 0; i < count; i++) cout << " -> " << jobs[i];
        cout << endl;
    }
    ~Schedule() { delete[] jobs; }
    int run() {
        int sum = 0;
        for(int i = 0; i < count; i++) {
            sum += abs(jobs[i] - curLoc);
            curLoc = jobs[i];
        }
        return sum;
    }
    int getJobs() { return count; }
    int getCurLoc() { return curLoc; }
};

class ShortestFirst : public Schedule {
private:
    static vector<int> reorder(int curloc, int n[], int count) {
        vector<int> arr(n, n + count);
        int tempLoc = curloc;

        for(int i = 0; i < count; i++) {
            int nearest = i;
            for(int j = i+1; j < count; j++) {
                if(abs(tempLoc-arr[j]) < abs(tempLoc-arr[nearest]))
                    nearest = j;
            }

            int temp = arr[i];
            arr[i] = arr[nearest];
            arr[nearest] = temp;
            tempLoc = arr[i];
        }

        return arr;
    }

public:
    ShortestFirst(int curloc, int n[], int count)
        : Schedule(curloc, reorder(curloc, n, count).data(), count) {}
};

int main() {
    int jobs[6];
    cout << "택배를 픽업할 동을 요청 순서대로 6개 입력>>";
    for(int i = 0; i < 6; i++) cin >> jobs[i];
    Schedule fcfs(10, jobs, 6);
    cout << "전체 움직인 거리는 " << fcfs.run() << ", ";
    cout << "현재 위치는 " << fcfs.getCurLoc() << "동" << endl;

    ShortestFirst sf(10, jobs, 6);
    cout << "전체 움직인 거리는 " << sf.run() << ", ";
    cout << "현재 위치는 " << sf.getCurLoc() << "동" << endl;
}
