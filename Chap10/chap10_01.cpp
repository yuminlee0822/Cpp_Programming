#include <iostream>
using namespace std;

template <class T> T biggest(T* arr, int n) {
    T max = arr[0];
    for(int i = 0; i < n; i++) {
        if(max < arr[i]) {
            max = arr[i];
        }
    }

    return max;
}

int main() {
    int x[] = {1, 10, 100, 5, 4};
    cout << biggest(x, 5) << endl;

    double y[] = {3.5, 20.7, 6.2, 5.4};
    cout << biggest(y, 4) << endl;
}