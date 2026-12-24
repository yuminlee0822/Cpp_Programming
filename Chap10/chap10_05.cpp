#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
	vector<string> input;
	double sum = 0.0;

	cout << "6과목의 학점 입력>>";
	for (int i = 0; i < 6; i++) {
		string grade;
		cin >> grade;
		input.push_back(grade);
	}
	for (auto s : input) {
		if (s[0] == 'A') sum += 4.0;
		else if (s[0] == 'B') sum += 3.0;
		else if (s[0] == 'C') sum += 2.0;
		else if (s[0] == 'D') sum += 1.0;
		
		if (s.length() == 2 && s[1] == '+') sum += 0.5;
	}
	cout << "학점 평균은 " << sum/6 << endl;
}