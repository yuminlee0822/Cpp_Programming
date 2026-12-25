#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "정수를 입력하세요>>";
    cin >> n;
    int temp = n;
    temp %= 100;
    temp /= 10;
    cout << n << "의 10자리 수는 " << temp << "입니다." << endl;
}