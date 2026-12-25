#include <iostream>
using namespace std;

int main() {
    double arr[5];
    double sum = 0.0;
    cout << "실수 5개를 입력하세요>>";
    for(int i = 0; i < 5; i++) {
        cin >> arr[i];
        if(arr[i] > 0) sum += arr[i];
    }
    cout << "양수 합은 " << sum << "입니다." << endl;
}