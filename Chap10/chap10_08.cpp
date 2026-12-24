#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    vector<int> vec;
    vector<int>::iterator it;

    while(true) {
        cout << "정수를 입력하세요. 0이면 종료>>";
        cin >> n;
        if(n == 0) break;

        it = find(vec.begin(), vec.end(), n);
        if(it != vec.end()) { cout << "이미 있음" << endl; continue; }
        vec.push_back(n);

        int max = vec[0];
        for(int i : vec) if(max < i) max = i;

        cout << '[';
        for(int i : vec) cout << i << ' ';
        cout << "\b], 가장 큰 수 " << max << endl;
    }
}