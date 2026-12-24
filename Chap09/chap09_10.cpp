#include <iostream>
using namespace std;

class MoneyBox {
protected:
    int unit;
    int size = 0;
public:
    MoneyBox(int unit, int size = 100) { this->unit = unit; this->size = size; }
    int drop(int money) {
        if(money < unit || size <= 0) return money;
        while(money >= unit && size > 0) {
            size--;
            money -= unit;
        }
        return money;
    }
    int getUnit() { return unit; }
    int total() { return size * unit; }
    virtual void show() = 0;
};

class Box10000 : public MoneyBox {
public:
    Box10000(int unit, int size) : MoneyBox(unit, size) { }
    void restore(int money, int dropped) {
        if(money == dropped) return;
        while(money != dropped) {
            dropped += unit;
            size++;
        }
    }
    void show() {
        cout << unit << "원:" << size << "매 " << total() << ' ';
        for(int i = 0; i < size; i++) cout << '+';
        cout << endl;
    }
};

class Box50000 : public MoneyBox {
public:
    Box50000(int unit, int size) : MoneyBox(unit, size) { }
    void restore(int money, int dropped) {
        if(money == dropped) return;
        while(money != dropped) {
            dropped += unit;
            size++;
        }
    }
    void show() {
        cout << unit << "원:" << size << "매 " << total() << ' ';
        for(int i = 0; i < size; i++) cout << '^';
        cout << endl;
    }
};

class ATM {
    Box50000 b5 = Box50000(50000, 10);
    Box10000 b1 = Box10000(10000, 10);
    int getMenu() {
        int menu;
        cout << "인출:1, ATM 내부보기:2, 종료:3 >> ";
        cin >> menu;
        return menu;
    }
    void show() {
        cout << "전체 금액 " << b5.total() + b1.total() << "원\n";
        b5.show();
        b1.show();
    }
    void withdraw() {       // 구헌 꽤 까다로웠음. 이걸 위해 restore() 새로 만듦
        int money;
        while(true) {
            cout << "찾을 금액(만원 단위)>> ";
            cin >> money;
            if(money < 10000) { cout << "만원 단위로만 인출 가능합니다.\n"; continue; }
            int b5Drop = b5.drop(money);
            int b1Drop = b1.drop(b5Drop);
            if(b1Drop != 0) {
                cout << "지급 불가!\n";
                b1.restore(b5Drop, b1Drop);
                b5.restore(money, b5Drop);
                continue;
            }
            else break;
        }
    }
public:
    void run() {
        show();
        while(true) {
            int mode = getMenu();
            if(mode == 3) break;
            if(mode == 1) withdraw();
            if(mode == 2) show();
        }
    }
};

int main() {
    ATM richAtm;
    richAtm.run();
}