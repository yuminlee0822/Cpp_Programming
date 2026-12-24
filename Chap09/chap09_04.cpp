#include <iostream>
#include <string>
using namespace std;

class AbstractPoint {
protected:
    string name;
    int point = 0;
    int ratio;
public:
    AbstractPoint(string name, int ratio) { this->name = name; this->ratio = ratio; }
    virtual void earn(int pay) = 0;
    virtual void show() = 0;
    int getPoint() { return point; }
};

class Platinum : public AbstractPoint {
    int limit, ratio2;
public:
    Platinum(string name, int ratio1, int limit, int ratio2) : AbstractPoint(name, ratio1) {
        this->limit = limit;
        this->ratio2 = ratio2;
    }
    void earn(int pay) { point += pay / 100 * ((pay <= limit) ? ratio : ratio2); }
    void show() { cout << name << "님* 적립 포인트는 " << getPoint() << "점입니다." << endl; }
    void combine(Platinum& src) {
        this->point += src.point;
        src.point = 0;
    }
};

int main() {
    Platinum hwang("황기태", 5, 100000, 7), park("박채원", 5, 100000, 7);

    hwang.earn(50000);
    hwang.earn(200000);
    park.earn(500000);
    hwang.show(); park.show();

    hwang.combine(park);
    hwang.show(); park.show();
}