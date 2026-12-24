#include <iostream>
#include <string>
#include <map>

using namespace std;

// map의 내장 함수 익숙해지기!!

int main() {
	map<string, int> menu = {
		{"짜장면", 5000}, {"짬뽕", 6000},
		{"볶음밥", 8000}, {"탕수육", 25000}
	};
	
	string order;
	int num;

	while (true) {
		map<string, int>::iterator it;

		cout << "주문>>";
		cin >> order;
		if (order == "그만") break;
		cin >> num;

		it = menu.find(order);	// find() function of map STL using iterator
		if (it == menu.end()) { cout << "없는 메뉴입니다." << endl; continue; }
		
		int price = menu.at(order) * num;	// at() function of map STL
		cout << "가격은 " << price << "원입니다." << endl;
	}
}