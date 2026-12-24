#include <iostream>
#include <string>
using namespace std;

class PrimitiveCPU {
    int acc = 0;
protected:
    PrimitiveCPU(int val) { acc = val; }
    void add(int b) { acc += b; }
    void load(int b) { acc = b; }
    int read() { return acc; }
    void print() { cout << "acc=" << acc << endl; }
};

class ArithCPU : public PrimitiveCPU {
protected:
    void sub(int b) { add(-b); }
    void mul(int b) {
        if(b == 0) load(0);
        else {
            if(b < 0) {
                load(-read());
                int n = read();
                for(int i = 0; i < -b-1; i++) add(n);
            }
            else {
                int n = read();
                for(int i = 0; i < b-1; i++) add(n);
            }
        }
    }
    void div(int b) {
        int cnt = 0;
        while(read() >= b) {
            add(-b);
            cnt++;
        }
        load(cnt);
    }
public:
    ArithCPU(int val) : PrimitiveCPU(val) { }
    void run() {
        cout << "실행 시작합니다. 명령을 입력하세요..." << endl;
        while(true) {
            string cmd; int val;
            cout << ">>";
            cin >> cmd;
            if(cmd == "stop") break;
            if(cmd != "prt") cin >> val;
            
            if(cmd == "load") load(val);
            if(cmd == "prt") print();
            if(cmd == "add") add(val);
            if(cmd == "sub") sub(val);
            if(cmd == "mul") mul(val);
            if(cmd == "div") div(val);
        }
        cout << "실행을 종료합니다." << endl;
    }
};

int main() {
    ArithCPU myCPU(0);
    myCPU.run();
}
