#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Board {
public:
    static int num;
    static vector<string> post;
    static void add(string text) {
        post.push_back(text);
        num = post.size();
    }
    static void print() {
        cout << "*********** 게시판입니다.(" << num << ")*********" << endl;
        for(int i = 1; i <= num; i++) cout << i << ": " << post[i-1] << endl;
        cout << "*************************************" << endl;
    }
};

int Board::num;
vector<string> Board::post;

int main() {
    while(true) {
        int menu; string text;
        cout << "1:게시글 입력, 2:게시글 보기>>";
        cin >> menu;
        cin.ignore(1);
        switch(menu) {
        case 1: getline(cin, text);
            Board::add(text);
            break;
        case 2: Board::print();
        }
    }
}