#include <iostream>
#include <string>

using namespace std;

// 그냥 문자열을 throw 하면 const char* 형이라 catch가 안됨
// char*로 형변환

int sum(int a, int b) {
	if (a < 0 || b < 0) throw (char*)"음수 처리 안 됨";
	else {
		int result = 0;
		for (int i = a; i <= b; i++) result += i;
		return result;
	}
}

int main() {
	try {
		cout << sum(2, 5) << endl;
		cout << sum(-1, 5) << endl;
	}
	catch (char* s) {
		cout << s << endl;
	}
}