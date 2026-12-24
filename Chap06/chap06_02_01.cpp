#include <iostream>

using namespace std;

void printMatrix() {
    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 2; j++) {
            cout << '*';
        }
        cout << '\n';
    }
}
void printMatrix(int row, int col) {
    for(int i = 0; i < row; i++) {
        for(int j = 0; j < col; j++) {
            cout << '*';
        }
        cout << '\n';
    }
}
void printMatrix(int row, int col, char c) {
    for(int i = 0; i < row; i++) {
        for(int j = 0; j < col; j++) {
            cout << c;
        }
        cout << '\n';
    }
}

int main() {
    printMatrix();
    printMatrix(2, 5, 'a');
    printMatrix(1, 10);
}