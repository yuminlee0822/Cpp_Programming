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
	friend Coffee operator +(Coffee opr1, Coffee opr2);
	friend Coffee operator +(Coffee opr, int espresso);
};

Coffee operator +(Coffee opr1, Coffee opr2) {
	Coffee temp = opr1;
	temp.water += opr2.water; temp.espresso += opr2.espresso;
	temp.sugar += opr2.sugar; temp.cream += opr2.cream;
	return temp;
}
Coffee operator +(Coffee opr, int espresso) {
	Coffee temp = opr;
	temp.espresso += espresso;
	return temp;
}

int main() {
	Coffee black(2, 5, 0, 0), dabang(2, 2, 2, 2), c, d;
	c = black + dabang;
	d = c + 1;
	c.show(); d.show();
}