#include <iostream>
#include <string>

using namespace std;

string erase(string text) {
    string result = "";
    for(auto c : text) {
        if(c == ' ') continue;
        result += c;
    }
    return result;
}
string erase(string text, string str1) {
    string result = "";
    int n = text.length();
    int len = str1.length();
    int i = 0;
    while(i < n) {
        if(i+len <= n && text.substr(i, len) == str1) i += len;
        else { result += text[i]; i++; }
    }
    return result;
}
string erase(string text, string str1, string str2) {
    string result = "";
    int n = text.length();
    int len = str1.length();
    int i = 0;
    while(i < n) {
        if(i+len <= n && text.substr(i, len) == str1) { result += str2; i += len; }
        else { result += text[i]; i++; }
    }
    return result;
}

int main() {
    string a = erase("Hello      world,   Yaho");
    cout << "모든 빈 칸 지운 결과\t" << a << endl;
    string b = erase("Hello      world,   Yaho", "ll");
    cout << "모든 ll을 지운 결과\t" << b << endl;
    string c = erase("Hello      world,   Yaho", "o", "77");
    cout << "모든 o를 77로 바꾼 결과\t" << c << endl;
}