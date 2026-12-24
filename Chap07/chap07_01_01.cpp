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
	Coffee operator +(Coffee opr) {
		Coffee temp = *this;
		temp.water += opr.water;
		temp.espresso += opr.espresso;
		temp.sugar += opr.sugar;
		temp.cream += opr.cream;
		return temp;
	}
	Coffee operator +(int espresso) {
		Coffee temp = *this;
		temp.espresso += espresso;
		return temp;
	}
};

int main() {
	Coffee black(2, 5, 0, 0), dabang(2, 2, 2, 2), c, d;
	c = black + dabang;
	d = c + 1;
	c.show(); d.show();
}