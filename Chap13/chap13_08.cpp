#include <iostream>
#include <string>

using namespace std;

int* copy(int* src, int size) throw(int) {
	int* p = NULL;
	if (size < 0) throw - 1;
	else if (size > 100) throw - 2;

	p = new int[size];
	if (p == NULL) throw - 3;
	else if (src == NULL) throw - 4;
	else {
		for (int n = 0; n < size; n++) p[n] = src[n];
		return p;
	}
}

int main() {
	int x[] = { 1,2,3 };
	try {
		int* p = copy(x, 3);
		for (int i = 0; i < 3; i++) cout << p[i] << ' ';
		cout << endl;
		delete[] p;
	}
	catch (int e) {
		if (e == -1) cout << "Too small." << endl;
		else if (e == -2) cout << "Too big." << endl;
		else if (e == -3) cout << "Not enough memory space." << endl;
		else if (e == -4) cout << "Source array is NULL." << endl;
	}
}