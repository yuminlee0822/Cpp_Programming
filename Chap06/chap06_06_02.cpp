#include <iostream>
#include <string.h>

using namespace std;

class GameBoard {
    int blue, white;
public:
    GameBoard() { blue = 0; white = 0;}
    void increase(int point=10, string team="") {
        if(team=="") { blue += point; white += point;}
        else if(team == "청군") blue += point;
        else white += point;
    }
    void show(string team="") {
        if(team=="") cout << "청군: " << blue << ", 백군: " << white << endl;
        else if(team == "청군") cout << "청군: " << blue << endl;
        else cout << "백군: " << white << endl;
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