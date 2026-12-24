#include <iostream>
#include <string.h>

using namespace std;

class GameBoard {
    int blue, white;
public:
    GameBoard() { blue = 0; white = 0;}
    void increase() {
        blue += 10;
        white += 10;
    }
    void increase(int point) {
        blue += point;
        white += point;
    }
    void increase(int point, string team) {
        if(team == "청군") blue += point;
        if(team == "백군") white += point;
    }
    void show() { cout << "청군: " << blue << ", 백군: " << white << endl; }
    void show(string team) {
        if(team == "청군") cout << "청군: " << blue << endl;
        if(team == "백군") cout << "백군: " << white << endl;
    }
};

int main() {
    GameBoard board;
    board.increase();
    board.increase(20);
    board.increase(30, "청군");
    board.increase(40, "백군");
    board.show();
    board.show("청군");
}