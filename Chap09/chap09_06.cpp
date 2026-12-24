#include <iostream>
using namespace std;

class AbstractArray {
protected:
    int* p;
    int size;
    int nextIndex = 0;
public:
    AbstractArray(int size = 5) {
        p = new int[size];
        if(p == NULL) exit(0);
        this->size = size;
    }
    virtual bool put(int n) = 0;
    virtual bool put(int index, int n) = 0;
    virtual bool get(int index, int &n) = 0;
    virtual int length() = 0;
    virtual void show() = 0;
};

class InfiniteArray : public AbstractArray {
public:
    InfiniteArray(int size = 5) : AbstractArray(size) { }
    bool put(int n) {
        if(nextIndex < 0) return false;
        if(nextIndex >= size) {
            int *temp = new int[nextIndex];
            for(int i = 0; i < nextIndex; i++) temp[i] = p[i];
            size *= 2;
            delete[] p;
            p = new int[size];
            for(int i = 0; i < nextIndex; i++) p[i] = temp[i];
            delete[] temp;
        }
        p[nextIndex++] = n;
        return true;
    }
    bool put(int index, int n) {
        if(index > nextIndex) return false;
        if(index == nextIndex) { return put(n); }
        else {
            int *temp = new int[nextIndex];
            for(int i = 0; i < nextIndex; i++) temp[i] = p[i];
            if(nextIndex == size) {
                size *= 2;
                delete[] p;
                p = new int[size];
            }
            for(int i = 0; i < index; i++) p[i] = temp[i];
            for(int i = nextIndex-1; i >= index; i--) p[i+1] = temp[i];     // 처음에 p[i+1] = p[i]로 해서 틀렸음
            delete[] temp;
            p[index] = n;
            nextIndex++;
        }
        return true;
    }
    bool get(int index, int &n) {
        if(index >= nextIndex) return false;
        else n = p[index];
        return true;
    }
    int length() { return nextIndex; }
    void show() {
        cout << "[용량 " << size << ": 현재 크기 " << nextIndex << "]\t";
        for(int i = 0; i < nextIndex; i++) cout << p[i] << ' ';
        cout << endl;
    }
};

int main() {
    InfiniteArray a;
    for(int i = 0; i < 4; i++) a.put(i);
    a.show();
    for(int i = 0; i < 4; i++) a.put(i, 4+i);
    a.show();
    for(int i = 0; i < 15; i++) a.put(i, 100+i);
    a.show();

    int n = 0;
    for(int i = 0; i < 10; i++) {
        a.get(i, n);
        cout << n << ' ';
    }
    cout << endl;
}