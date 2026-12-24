#include <iostream>
#include <string>

using namespace std;

class WordUtility {
public:
    static int wordCount(string text) {
        int cnt = 0;
        for(auto c : text) if(c == ' ') cnt++;
        return cnt + 1;
    }
    static string getWord(string text, int n) {
        string s = "";
        int cnt = 0, start = 0;
        for(int i = 0; i < text.length(); i++) {
            if(text[i] == ' ') cnt++;
            if(cnt == n-1) { start = i+1; break; }
        }
        if(start == 0) return "";

        int end = start;
        while(!(end >= text.length() || text[end] == ' ')) {
            s += text[end];
            end++;
        }
        return s;
    }
};

int main() {
    int n = WordUtility::wordCount("I love C++");
    cout << "단어 개수는 " << n << endl;
    string word = WordUtility::getWord("I love C++", 3);
    if(word=="")
        cout << "3번째 단어는 없습니다." << endl;
    else
        cout << "3번째 단어는 " << word << endl;
}