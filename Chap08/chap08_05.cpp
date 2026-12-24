#include <iostream>
#include <string>
using namespace std;

class Member {
protected:
    string name;
    int point = 0;
    int ratio;
public:
    Member(string name, int ratio = 1) { this->name = name; this->ratio = ratio; }
    void earn(int pay) { point += ratio * pay/100; }
    int getPoint() { return point; }
    void show() { cout << name << "의 포인트 " << point << endl; }
};

class GoldMember : public Member {
public:
    GoldMember(string name, int ratio = 3) : Member(name, ratio) { }
    void earn(int pay) {
        if(pay >= 200000) ratio = 5;
        else if(pay >= 100000) ratio = 4;
        point += ratio * pay/100;           // 기본클래스의 earn() 호출할 방법 없을까?
    }
};

int main() {
    Member a("황기태");
    GoldMember b("제인");
    for(int i = 0; i < 5; i++) {
        cout << i+1 << " 이름과 지출액>>";
        string name; int pay;
        cin >> name >> pay;
        if(name == "황기태") a.earn(pay);
        else if(name == "제인") b.earn(pay);
        else i--;
    }
    a.show(); b.show();
}
