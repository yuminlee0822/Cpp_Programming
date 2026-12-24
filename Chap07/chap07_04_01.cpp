#include <iostream>

using namespace std;

class Coffee {
	int water, espresso, sugar, cream;
public:
	Coffee(int water = 1, int coffee = 1, int sugar = 0, int cream = 0) {
		this->water = water; this->espresso = coffee;
		this->sugar = sugar; this->cream = cream;
	}
	void show() {
		cout << "물 " << water << ", 커피 " << espresso;
		cout << ", 설탕" << sugar << ", 크림 " << cream << endl;
	}
	Coffee& operator <<(int water) {
		this->water += water;
		return *this;
	}
	Coffee& operator <<(Coffee opr) {
		this->water += opr.water; this->espresso += opr.espresso;
		this->sugar += opr.sugar; this->cream += opr.cream;
		return *this;
	}
};

int main() {
	Coffee a(2, 5, 0, 0), b(2, 2, 2, 2);
	a << b << 3;
	a.show();
}