#include <iostream>
#include <map>
#include <string>

// map STL과 iterator에 대한 이해를 높여주는 문제

using namespace std;

int main() {
	map<string, int> candidate;
	map<string, int>::iterator it;
	bool stop = false;

	while (true) {
		string c[3];
		cout << "이름 3개>>";
		for (int i = 0; i < 3; i++) {
			cin >> c[i];
			if (c[i] == "그만") { stop = true; break; }

			it = candidate.find(c[i]);	// iterator = map.find(key)
			if (it == candidate.end()) candidate.insert({ c[i], 1 });	// map.insert(pair)
			else it->second += 1;
		}
		if (stop) break;
	}
	map<string, int>::iterator president = candidate.begin();
	for (it = candidate.begin(); it != candidate.end(); it++) {
		cout << it->first << ':' << it->second << ", ";
		if (president->second < it->second) president = it;
	}
	cout << '\n' << president->first << "님이 회장으로 선출되었습니다." << endl;
}