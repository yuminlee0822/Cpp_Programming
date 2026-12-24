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
	friend Coffee& operator <<(Coffee& opr, int water);
	friend Coffee& operator <<(Coffee& opr1, Coffee opr2);
};
Coffee& operator <<(Coffee& opr, int water) {
	opr.water += water;
	return opr;
}
Coffee& operator <<(Coffee& opr1, Coffee opr2) {
	opr1.water += opr2.water; opr1.espresso += opr2.espresso;
	opr1.sugar += opr2.sugar; opr1.cream += opr2.cream;
	return opr1;
}

int main() {
	Coffee a(2, 5, 0, 0), b(2, 2, 2, 2);
	a << b << 3;
	a.show();
}