#include <iostream>
#include <string>

using namespace std;

// 메모리가 부족할 때 result는 NULL이 저장되므로 이를 이용
// concat에서 동적 할당한 지역변수 result도 메인함수에서 delete 가능(참고만해두셈)

int* concat(int a[], int sizea, int b[], int sizeb) {
	if (a == NULL || b == NULL) throw 1;
	if (sizea < 0 || sizeb < 0) throw 2;

	int size = sizea + sizeb;
	int* result = new int[size];
	if (result == NULL) throw 0;
	for (int i = 0; i < sizea; i++) result[i] = a[i];
	for (int i = sizea; i < size; i++) result[i] = b[i-sizea];

	return result;
}

int main() {
	int x[] = { 1, 2, 3, 4, 5 };
	int y[] = { 10, 20, 30, 40 };
	try {
		int* p = concat(x, 5, y, 4);
		for (int n = 0; n < 9; n++) cout << p[n] << ' ';
		cout << endl;
		delete[] p;
	}
	catch (int failCode) {
		cout << "오류 코드 : " << failCode << endl;
	}
}