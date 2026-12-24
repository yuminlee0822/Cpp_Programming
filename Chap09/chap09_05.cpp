#include <iostream>
using namespace std;

class AbstrackStack {
public:
    virtual bool push(int n) = 0;
    virtual bool pop(int& n) = 0;
    virtual int size() = 0;
};

class InsStack : public AbstrackStack {
    int p[5];
    int top;
public:
    InsStack() { top = -1; }
    bool push(int n) {
        if(top == 4) { cout << "Stack is full\n"; return false; }
        p[++top] = n;
        return true;
    }
    bool pop(int& n) {
        if(top == -1) { cout << "Stack is empty\n"; return false; }
        n = p[top--];
        return true;
    }
    int size() { return top+1; }
};

int main() {
    InsStack s;
    cout << "스택에 삽입한 수:";
    for(int i = 1; i <= 5; i++) {
        if(s.push(i)) cout << ' ' << i;
    }
    cout << endl;
    s.push(6);

    cout << "스택에서 팝한 수:";
    for(int i = 1; i <= 5; i++) {
        int n;
        if(s.pop(n)) cout << ' ' << n;
    }
    cout << endl;
    int n; s.pop(n);
}
