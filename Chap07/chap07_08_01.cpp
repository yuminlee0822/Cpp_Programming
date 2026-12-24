#include <iostream>

using namespace std;

class Matrix {
    int w, x, y, z;
public:
    Matrix(int w=0, int x=0, int y=0, int z=0) {
        this->w = w; this->x = x;
        this->y = y; this->z = z;
    }
    void operator >> (int* arr) {
        arr[0] = w; arr[1] = x;
        arr[2] = y; arr[3] = z;
    }
    void operator << (int* arr) {
        w = arr[0]; x = arr[1];
        y = arr[2]; z = arr[3];
    }
    void show() {
        cout << "Matrix = { " << w << ' ' << x << ' ' << y << ' ' << z << " }\n";
    }
};

int main() {
    Matrix a(4, 3, 2, 1), b;
    int x[4], y[4] = {1, 2, 3, 4};
    a >> x;
    b << y;

    for(int i = 0; i < 4; i++) cout << x[i] << ' ';
    cout << endl;
    b.show();
}