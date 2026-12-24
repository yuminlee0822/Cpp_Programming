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
	friend bool operator !(Coffee opr);
	friend bool operator >(Coffee opr1, Coffee opr2);
};

bool operator !(Coffee opr) {
	return opr.sugar == 0;
}
bool operator >(Coffee opr1, Coffee opr2) {
	return (opr1.water + opr1.espresso + opr1.sugar + opr1.cream) > (opr2.water + opr2.espresso + opr2.sugar + opr2.cream);
}

int main() {
	Coffee a(2, 5, 0, 0), b(2, 2, 2, 2);
	if (!a)
		cout << "No sugar!" << endl;
	if (a > b) cout << "커피 a가 양이 더 많아요.";
	else cout << "커피 b가 양이 더 많아요.";
}