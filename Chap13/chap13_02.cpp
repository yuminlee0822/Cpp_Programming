#include <iostream>
#include <string>

using namespace std;

int main() {
	int score;
	cout << "점수 입력 >> ";

	try {
		cin >> score;
		if (score < 0 || score > 100) throw "잘못된 점수 입력";

		string grade;
		if (score < 60) grade = "F";
		else if (score < 70) grade = "D";
		else if (score < 80) grade = "C";
		else if (score < 90) grade = "B";
		else grade = "A";
		cout << "성적: " << grade << endl;
	}
	catch (const char* s) { cout << s << endl; }
}