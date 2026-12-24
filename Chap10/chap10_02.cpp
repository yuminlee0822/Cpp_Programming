#include <iostream>

using namespace std;

template <class T> void print(T start, T end) {
    T i = start;
    while(i <= end) { cout << i << ' '; i += 1; }
    cout << endl;
}

int main() {
    print(500, 507);
    print(3.5, 6.5);
    print('b', 'y');
}
