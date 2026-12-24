#include <iostream>
#include <string>
#include <map>

using namespace std;

class Content {
public:
	string passwd, hint;
	Content(string passwd = "", string hint = "") {
		this->passwd = passwd; this->hint = hint;
	}
};

int main() {
	string name, passwd, hint;
	map<string, Content> m;
	map<string, Content>::iterator it;

	cout << "***** 암호관리 프로그램 Who are you?를 시작합니다 *****" << endl;
	while (true) {
		cout << "삽입:1, 검사:2, 종료:3>>";
		int mode;	cin >> mode;
		if (mode == 3) { cout << "프로그램을 종료합니다..." << endl; break; }

		if (mode == 1) {
			cout << "이름, 암호, 힌트 >>";
			cin >> name >> passwd >> hint;
			m.insert({ name, Content(passwd, hint) });
		}
		else if (mode == 2) {
			cout << "이름?";	cin >> name;
			it = m.find(name);
			if (it == m.end()) { cout << "파바로티는 없는 이름입니다." << endl; continue; }
			
			cout << "암호?";	cin >> passwd;
			if (it->second.passwd == passwd) cout << "통과!!" << endl;
			else cout << "실패~~. 힌트는 " << it->second.hint << endl;
		}
	}
}