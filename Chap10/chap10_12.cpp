#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Moving {
	string location;
	int distance;
public:
	Moving(string loc, int dist) { location = loc; distance = dist; }
	string getLoc() { return location; }
	int getDist() { return distance; }
};

int main() {
	string loc;
	int dist, sum = 0;
	vector<Moving> v;

	while (true) {
		cout << "목적지와 이동거리 입력>>";
		cin >> loc >> dist;
		v.push_back(Moving(loc, dist));
		sum += dist;
		if (loc == "우리집") break;
	}

	cout << v[0].getLoc() << ':' << v[0].getDist() << "km";
	for (int i = 1; i < v.size(); i++) cout << "->" << v[i].getLoc() << ':' << v[i].getDist() << "km";
	cout << "\n총 이동 거리는 " << sum << "km" << endl;
}