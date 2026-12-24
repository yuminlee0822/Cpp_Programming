#include <iostream>
#include <string>
using namespace std;

class EspressoCoffee {
    string name;
    int espresso, water;
public:
    EspressoCoffee(string name, int espresso, int water) {
        this->name = name; this->espresso = espresso; this->water = water;
    }
    void recipe() {
        cout << name << "는 에스프레소 " << espresso << "스푼";
        cout << ", 물 " << water << "스푼" << endl;
    }
    void get(string& name, int& espresso, int& water) {
        name = this->name; espresso = this->espresso; water = this->water;
    }
};

class Cappuccino : public EspressoCoffee {
    int milk; bool ice;
public:
    Cappuccino(string name, int espresso, int water, int milk, bool ice) : EspressoCoffee(name, espresso, water) {
        this->milk = milk; this->ice = ice;
    }
    void recipe() {                         // 기본클래스의 recipe() 호출할 방법 없나?
        string name; int espresso, water;
        get(name, espresso, water);
        cout << name << "는 에스프레소 " << espresso << "스푼, ";
        if(ice) cout << "얼음물 ";
        else cout << "따뜻한 물 ";
        cout << water << "스푼, 우유 " << milk << "스푼";
        if(ice) cout << ", 얼음 충분히";
        cout << endl;
    }
};

int main() {
    EspressoCoffee espresso("에스프레소", 2, 0);
    EspressoCoffee americano("아메리카노", 2, 5);
    americano.recipe();

    Cappuccino myHotCap("따뜻한 카푸치노", 2, 2, 4, false);
    myHotCap.recipe();
    Cappuccino myIceCap("아이스카푸치노", 2, 1, 5, true);
    myIceCap.recipe();
}
