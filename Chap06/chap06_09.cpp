#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Trace {
public:
    static vector<pair<string, string>> trace;

    static void put(string tag, string info) {
        trace.push_back({tag, info});
    }
    static void print(string tag = "") {
        if(tag == "") {
            cout << "모든 Trace 정보 출력" << endl;
            for(auto p : trace) {
                cout << p.first << '\t' << p.second << endl;
            }
        }
        else {
            cout << tag << "태그의 Trace 정보 출력" << endl;
            for(auto p : trace) {
                if(p.first != tag) continue;
                cout << p.first << '\t' << p.second << endl;
            }
        }
    }
};

vector<pair<string, string>> Trace::trace;

int sumTo(int start, int end) {
    Trace::put("sumTo()", "start=" + to_string(start));
    Trace::put("sumTo()", "end=" + to_string(end));
    int sum = 0;
    for(int i = start; i <= end; i++) {
        sum += i;
        Trace::put("sumTo()", "sum="+to_string(sum));
    }
    return sum;
}

int main() {
    Trace::put("main()", "프로그램 시작");
    int n = sumTo(1, 5);
    Trace::put("main()", "n="+to_string(n));
    Trace::print("main()");
    cout << endl;
    Trace::print();
}