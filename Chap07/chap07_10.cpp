#include <iostream>

using namespace std;

class Stack {
    int top;
    int arr[100];
public:
    Stack() { top = -1; }

    Stack& operator << (int n) {
        if(top == 99) { cout << "Stack is full" << endl; exit(1); }
        arr[++top] = n;
        return *this;
    }
    bool operator !() { return top == -1; }
    void operator >>(int& n) {
        if(top == -1) { cout << "Stack is empty" << endl; exit(1); }
        n = arr[top--];
    }
};

int main() {
    Stack stack;
    stack << 3 << 5 << 10;
    while(true) {
        if(!stack) break;
        int x;
        stack >> x;
        cout << x << ' ';
    }
    cout << endl;
}