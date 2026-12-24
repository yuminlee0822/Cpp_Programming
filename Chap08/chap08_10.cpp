#include <iostream>
#include <string>
using namespace std;

class Seat {
    string name;
public:
    Seat() { name = "---"; }
    void setName(string name) { this->name = name; }
    string getName() { return name; }
    void deleteName() { name = "---"; }
    void printSeat() { cout << name << '\t'; }
};

class Schedule {
    Seat* seats;
public:
    Schedule() { seats = new Seat[8]; }
    ~Schedule() { delete[] seats; }
    void reserve(int n, string name) {
        if(seats[n-1].getName() != "---") { cout << "This seat is already reserved." << endl; return; }
        seats[n-1].setName(name);
    }
    void cancel(int n) { seats[n-1].deleteName(); }
    void printSeats() { for(int i = 0; i < 8; i++) seats[i].printSeat(); cout << endl; }
};

class Console {
public:
    static int getMode() {
        int mode;
        cout << "예약:1, 취소:2, 보기:3, 끝내기:4>> ";
        cin >> mode;
        return mode;
    }
    static int getTime() {
        int time;
        cout << "07시:1, 12시:2, 17시:3>> ";
        cin >> time;
        return time;
    }
    static int getSeatNum() {
        int num;
        cout << "좌석 번호>> ";
        cin >> num;
        return num;
    }
    static string readName() {
        string name;
        cout << "이름 입력>> ";
        cin >> name;
        return name;
    }
};

class AirlineBook {
    Schedule* schedules;
public:
    AirlineBook() {
        schedules = new Schedule[3];
        cout << "***** 한성항공에 오신 것을 환영합니다 *****\n\n";
    }
    ~AirlineBook() { delete[] schedules; }
    void run() {
        while(true) {
            int mode = Console::getMode();
            if(mode == 4) {
                cout << "예약 시스템을 종료합니다.\n";
                break;
            }

            if(mode == 1) {
                int time = Console::getTime();
                if(time == 1) cout << "07시:\t";
                else if(time == 2) cout << "12시:\t";
                else if(time == 3) cout << "17시:\t";
                schedules[time-1].printSeats();
                int seatNum = Console::getSeatNum();
                string name = Console::readName();
                schedules[time-1].reserve(seatNum, name);
            }
            else if(mode == 2) {
                int time = Console::getTime();
                if(time == 1) cout << "07시:\t";
                else if(time == 2) cout << "12시:\t";
                else if(time == 3) cout << "17시:\t";
                schedules[time-1].printSeats();
                int seatNum = Console::getSeatNum();
                string name = Console::readName();
                schedules[time-1].cancel(seatNum);
            }
            else if(mode == 3) {
                for(int i = 0; i < 3; i++) {
                    if(i == 0) cout << "07시:\t";
                    else if(i == 1) cout << "12시:\t";
                    else if(i == 2) cout << "17시:\t";
                    schedules[i].printSeats();
                }
            }
            cout << endl;
        }
    }
};

int main() {
    AirlineBook alb;
    alb.run();
}