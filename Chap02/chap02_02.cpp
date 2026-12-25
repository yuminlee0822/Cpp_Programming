#include <iostream>
#include <cstdlib>
using namespace std;

int main() {
    int x1, y1, x2, y2;
    double result;
    cout << "사각형의 두 점(x1, y1, x2, y2)을 입력하세요>>";
    cin >> x1 >> y1 >> x2 >> y2;
    double a = (double)abs(x2-x1) / 2;
    double b = (double)abs(y2-y1) / 2;
    result = 3.14 * a * b;
    cout << "타원의 면적은 " << result << "입니다." << endl;
}