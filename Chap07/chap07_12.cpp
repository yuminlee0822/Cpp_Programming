#include <iostream>
#include <string>

using namespace std;

class Member {
    string name;
    int point;
public:
    Member() { } // 20번줄에서 필요로 함
    Member(string name) { this->name = name; point = 100; }
    void show() { cout << '[' << name << ", " << point << "]\n"; }
    void operator += (int point) { this->point += point; }
};

class MemberManager {
    int idx;
    Member p[100];
public:
    MemberManager() { idx = 0; } // Member 클래스의 디폴트 생성자 필요로 함
    void operator << (Member m) { p[idx++] = m; }
    Member& operator [] (int i) { return p[i]; }
};

int main() {
    MemberManager man;
    for(int i = 0; i < 3; i++) {
        cout << "신규 회원 이름>>";
        string name;
        cin >> name;
        man << Member(name);
    }
    for(int i = 0; i < 3; i++) man[i].show();

    man[2] += 500;
    Member& c = man[1];
    c += 200;
    
    for(int i = 0; i < 3; i++) man[i].show();
}