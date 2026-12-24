#include <iostream>

using namespace std;

class Light {
    int bright;
public:
    Light(int bright=1) { this->bright = bright; }
    Light& operator +=(Light& opr) {    // 참조형 반환해야됨!
        this->bright += opr.bright;
        opr.bright = 0;
        return *this;
    }
    void operator +=(int bright) { this->bright += bright; }
    void operator ~() { cout << "빛 크기 " << bright << endl; }
    void operator =(Light opr) { this->bright = opr.bright; }
    Light operator --(int) { Light temp = *this; this->bright--; return temp; } // 후위연산자일 경우 무엇을 반환할지 조심
    bool operator ==(int bright) { return (this->bright == bright); }
};

int main() {
    Light a(10), b(20), c, d(0);
    (a += b) += 10;
    ~a; ~b; ~c;
    d = c--;
    ~d;
    if(c==0) cout << "빛 c는 꺼져 있습니다." << endl;
    if(d==0) cout << "빛 d는 꺼져 있습니다." << endl;
}