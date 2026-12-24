#include <iostream>

using namespace std;

void printMatrix(int row=2, int col=2, char c='*') {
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