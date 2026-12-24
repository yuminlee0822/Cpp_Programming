#include <iostream>

using namespace std;

// cin.fail() 함수와 다른 타입으로 throw 여러 번 하기
// 두 예외처리 if문 순서 중요함(뒤바뀌면 무한루프걸림)

int main() {
	int n;
	while (true) {
		cout << "양수입력 >> ";
		try {
			cin >> n;
			if (cin.fail()) throw 'A';
			if (n < 1 || n > 9) throw - 1;
			for (int i = 1; i <= 9; i++)
				cout << n << 'x' << i << '=' << n * i << ' ';
			cout << endl;
		}
		catch (int i) {
			cout << "잘못된 입력입니다. 1~9 사이의 정수만 입력하세요" << endl;
		}
		catch (char c) {
			cout << "입력 오류가 발생하여 더 이상 입력되지 않습니다. 프로그램을 종료합니다" << endl;
			break;
		}

	}
}