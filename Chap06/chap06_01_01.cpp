#include <iostream>
using namespace std;

int add(int arr[], int n) {
    int sum = 0;
    for(int i = 0; i < n; i++) sum += arr[i];
    return sum;
}

int add(int arr[], int n, int val) {
    int sum = add(arr, n);
    return sum + val;
}

int main() {
    int a[] = {1, 2, 3, 4, 5};
    int b[] = {6, 7, 8, 9, 10};
    int c = add(a, 5);
    int d = add(b, 3, c);
    cout << c << endl;
    cout << d << endl;
    return 0;
}