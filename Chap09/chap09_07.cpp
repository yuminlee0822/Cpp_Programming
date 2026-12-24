#include <iostream>
#include <stdlib.h>     // srand()와 rand()
#include <time.h>       // time(0)
#include <string>
using namespace std;

class Player {
protected:
    string name;
    string bet;
    const string shape[3] = {"가위", "바위", "보"};
public:
    Player(string name) { this->name = name; }
    string getName() { return name; }
    string getBet() { return bet; }
    virtual void turn() = 0;
};

class Human : public Player {
public:
    Human(string name) : Player(name) { }
    bool correct(string input) {
        for(int i = 0; i < 3; i++) if(input == shape[i]) return true;
        return false;
    }
    void turn() {
        string input;
        while(true) {
            cout << getName() << "님, 가위 바위 보!>>";
            cin >> input;
            if(correct(input)) break;
        }
        bet = input;
    }
};

// 랜덤함수 외우기

class AI : public Player {
public:
    AI(string name) : Player(name) { srand((unsigned)time(0)); }
    void turn() {
        int n = rand() % 3;
        bet = shape[n];
    }
};

int main() {
    Player* players[2];
    players[0] = new Human("황수희");
    players[1] = new AI("AI제인");

    for(int i = 0; i < 2; i++) players[i]->turn();
    for(int i = 0; i < 2; i++)
        cout << players[i]->getName() + " " + players[i]->getBet() << ", ";
    cout << endl;

    if(players[0]->getBet() == players[1]->getBet())
        cout << players[1]->getName() + " 승리!";
    else
        cout << players[0]->getName() + " 승리!";

    for(int i = 0; i < 2; i++) delete players[i];
}