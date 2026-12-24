#include <iostream>
#include <ctime>
#include <cstdlib>

using namespace std;

class Random {
    Random() {  }
public:
    static void seed() { srand((unsigned)time(0)); }
    static int nextInt(int min=0, int max=32767) {
        int diff = max - min + 1;
        return (rand() % diff) + min;
    }
    static char nextAlphabet() {
        int diff = 'z' - 'A' + 1;
        int n = (rand() % diff) + 'A';
        while(n > 'Z' && n < 'a') n = (rand() % diff) + 'A'; // 'A' ~ 'z' 사이에 알파벳이 아닌 문자 넘기기
        return (char)n;
    }
    static double nextDouble() {
        return (double)rand() / (RAND_MAX+1.0);             // 1보다 작은 실수 생성 + 오버플로우 방지
    }
};

int main() {
    Random::seed();
    cout << "1에서 100까지 랜덤한 정수 10개를 출력합니다.\n->";
    for(int i = 0; i < 10; i++) cout << ' ' << Random::nextInt(1, 100);
    cout << '\n';

    cout << "알파벳을 랜덤하게 10개를 출력합니다.\n->";
    for(int i = 0; i < 10; i++) cout << ' ' << Random::nextAlphabet();
    cout << '\n';

    cout << "랜덤한 실수를 10개를 출력합니다.\n->";
    for(int i = 0; i < 10; i++) cout << ' ' << Random::nextDouble();
    cout << '\n';
}