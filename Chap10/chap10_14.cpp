#include <iostream>
#include <string>
#include <map>
#include <vector>

using namespace std;

// string 헤더의 getline() 함수를 이용하여 띄어쓰기 포함된 문자열도 하나의 문자열로 입력받기

class Book {
public:
	string author;
	int year;
	Book(string a, int y) { author = a; year = y; }
};

int main() {
	string mode, title, author;
	int year;
	map<string, Book> m;
	map<string, Book>::iterator it;

	cout << "***** 도서관리 프로그램 책 벌레를 시작합니다 *****" << endl;
	while (true) {
		cout << "삽입, 검색, 종료 중에서 입력>>";	getline(cin, mode);	// mode 입력도 getline()으로 하는게 좋음
		if (mode == "종료") { cout << "프로그램을 종료합니다..." << endl; break; }

		if (mode == "삽입") {
			cout << "도서명;저자;년도 식으로 입력>>";
			string str;

			// idk bruh...
			getline(cin, str);
			vector<int> v;
			for (int i = 0; i < str.length(); i++) if (str[i] == ';') v.push_back(i);

			title = str.substr(0, v[0]);
			author = str.substr(v[0] + 1, v[1] - v[0] - 1);
			year = stoi(str.substr(v[1] + 1));

			m.insert({ title, Book(author, year) });
		}
		else if (mode == "검색") {
			cout << "도서명>>";	getline(cin, title);
			it = m.find(title);
			if (it == m.end()) { cout << title << "은 없는 책입니다." << endl; continue; }

			cout << '[' << it->first << ',' << it->second.author << ',' << it->second.year << "년도 출간]" << endl;
		}
	}
}