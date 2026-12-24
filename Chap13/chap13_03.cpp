#include <iostream>
#include <string>

using namespace std;

// 함수 원형부분에 throw 명시해도 구현부분 별 상관 없이 똑같이 하면됨!

int get() throw(char*) {
	cout << "0~9 사이의 정수 입력 >> ";
	int n;	 cin >> n;
	if (n < 0 || n > 9) throw (char*)"input fault 예외 발생, 계산할 수 없음";
	return n;
}

int main() {
	while(true) {
		try {
			int a = get();
			int b = get();
			cout << a << 'x' << b << '=' << a * b << endl;
		}
		catch (char* s) { cout << s << endl; }
	}
}