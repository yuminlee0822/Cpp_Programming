#include <iostream>

using namespace std;

class Matrix {
    int w, x, y, z;
public:
    Matrix(int w=0, int x=0, int y=0, int z=0) {
        this->w = w; this->x = x;
        this->y = y; this->z = z;
    }
    friend void operator >> (Matrix& opr, int* arr);
    friend void operator << (Matrix& opr, int* arr);
    void show() {
        cout << "Matrix = { " << w << ' ' << x << ' ' << y << ' ' << z << " }\n";
    }
};

void operator >> (Matrix& opr, int* arr) {
    arr[0] = opr.w; arr[1] = opr.x;
    arr[2] = opr.y; arr[3] = opr.z;
}
void operator << (Matrix& opr, int* arr) {
    opr.w = arr[0]; opr.x = arr[1];
    opr.y = arr[2]; opr.z = arr[3];
}

int main() {
    Matrix a(4, 3, 2, 1), b;
    int x[4], y[4] = {1, 2, 3, 4};
    a >> x;
    b << y;

    for(int i = 0; i < 4; i++) cout << x[i] << ' ';
    cout << endl;
    b.show();
}