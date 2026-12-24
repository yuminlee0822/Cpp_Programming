#include <iostream>
#include <vector>

using namespace std;

int find_max(vector<int>& v) {
	int n = v.size();
	int max = v[0];
	for (int i = 0; i < n; i++) if (max < v[i]) max = v[i];
	return max;
}

int main() {
	vector<int> v;
	cout << "10개의 정수 입력>>";
	for (int i = 0; i < 10; i++) { int n; cin >> n; v.push_back(n); }
	int max = find_max(v);
	int size = v.size();

	while (true) {
		int mode, insertVal, deleteVal;
		cout << "가장 큰 값:1, 평균:2, 삽입:3, 삭제:4, 증가:5, 종료:6>>";
		cin >> mode;
		if (mode == 6) break;
		if (mode == 1) cout << "가장 큰 값 " << max << endl;
		if (mode == 2) {
			int sum = 0;
			for (auto i : v) sum += i;
			double avg = (double)sum / size;
			cout << "평균 " << avg << endl;
		}
		if (mode == 3) {
			cout << "삽입할 값>>";
			cin >> insertVal;
			v.push_back(insertVal);
			size = v.size();
			max = find_max(v);
		}
		if (mode == 4) {
			cout << "삭제할 값>>";
			cin >> deleteVal;
			int idx = -1;
			for (int i = 0; i < size; i++) if (v[i] == deleteVal) { idx = i; break; }
			if (idx == -1) cout << "존재하지 않는 원소" << endl;
			else {
				for (int i = idx; i < size - 1; i++) v[i] = v[i + 1];
				v.pop_back();
				size = v.size();
				max = find_max(v);
				for (int i = 0; i < size; i++) cout << v[i] << ' ';
				cout << endl;
			}
		}
		if (mode == 5) {
			cout << "몇배로 증가>>";
			int a;	cin >> a;
			for (int i = 0; i < size; i++) v[i] *= a;
			for (int i = 0; i < size; i++) cout << v[i] << ' ';
			cout << endl;
		}
	}
}