#include <iostream>
#include <algorithm>

using namespace std;

class SortedArray {
    int size;
    int* p;
    void sort() {
        int* start = &p[0];
        int* end = &p[size-1];
        std::sort(p, p+size);  // sort 함수의 두 번째 인자 주의!
    }
public:
    SortedArray() {
        p = NULL;
        size = 0;
    }
    SortedArray(const SortedArray& src) {
        this->size = src.size;
        p = new int[size];
        for(int i = 0; i < size; i++) p[i] = src.p[i];
    }
    SortedArray(int p[], int size) {
        this->size = size;
        this->p = new int[size];
        for(int i = 0; i < size; i++) this->p[i] = p[i];
        this->sort();
    }
    ~SortedArray() { delete[] p; }
    SortedArray operator + (const SortedArray& op2) {
        SortedArray temp;
        temp.size = this->size + op2.size;
        temp.p = new int[temp.size];
        for(int i = 0; i < size; i++) temp.p[i] = p[i];
        for(int i = size; i < temp.size; i++) temp.p[i] = op2.p[i-size];
        temp.sort();
        return temp;
    }
    SortedArray& operator = (const SortedArray& op2) {
        this->size = op2.size;
        p = new int[size];
        for(int i = 0; i < size; i++) p[i] = op2.p[i];
        return *this;
    }
    void show() {
        cout << "배열 :";
        for(int i = 0; i < size; i++) cout << ' ' << p[i];
        cout << endl;
    }
};

int main() {
    int n[] = {2, 20, 6};
    int m[] = {10, 7, 8, 30};
    SortedArray a(n, 3), b(m, 4), c;

    c = a + b;

    a.show();
    b.show();
    c.show();
}