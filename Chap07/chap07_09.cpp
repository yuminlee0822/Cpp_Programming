#include <iostream>

using namespace std;

class Chart {
    int capacity, idx;
    int* list;
public:
    Chart(int n) {
        capacity = n;
        list = new int[capacity];
        idx = -1;
    }
    ~Chart() { delete[] list; }

    bool operator !() { return idx == -1; }
    void operator << (int n) {
        list[++idx] = n;
    }
    int operator ~() {
        int sum = 0;
        for(int i = 0; i <= idx; i++) sum += list[i];
        return sum / (idx+1);
    }

    void show() {
        cout << "차트 데이터:";
        for(int i = 0; i <= idx; i++) cout << ' ' << list[i];
        cout << endl;
    }
};

int main() {
    Chart chart(100);
    if(!chart) cout << "차트가 비었습니다." << endl;

    int n;
    cout << "정수 4개 입력>>";
    for(int i = 0; i < 4; i++) {
        cin >> n;
        chart << n;
    }
    int avg = ~chart;
    cout << "평균은 " << avg << endl;
    chart.show();
}