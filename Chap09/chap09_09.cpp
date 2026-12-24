#include <iostream>
#include <string>
using namespace std;

class Shape {
public:
    Shape* next = nullptr;
    virtual string shapeType() = 0;
    virtual ~Shape() {}
};

class Line : public Shape {
public:
    string shapeType() { return "Line"; }
};

class Circle : public Shape {
public:
    string shapeType() { return "Circle"; }
};

class Rect : public Shape {
public:
    string shapeType() { return "Rectangle"; }
};

class UI {
public:
    static int getMode() {
        int mode;
        cout << "삽입:1, 삭제:2, 모두보기:3, 종료:4 >> ";
        cin >> mode;
        return mode;
    }
    static int getShape() {
        int shape;
        cout << "선:1, 원:2, 사각형:3 >> ";
        cin >> shape;
        return shape;
    }
    static int getIdx() {
        int idx;
        cout << "삭제하고자 하는 도형의 인덱스 >> ";
        cin >> idx;
        return idx;
    }
    static void printStat(Shape* pStart) {
        Shape* p = pStart;
        int i = 0;
        while(p != nullptr) {
            cout << i << ": " << p->shapeType() << endl;
            i++; p = p->next;
        }
    }
};

class GraphicEditor {
    Shape *pStart, *pLast;
public:
    GraphicEditor() {
        pStart = pLast = nullptr;
        cout << "그래픽 에디터입니다.\n";
    }
    ~GraphicEditor() {
        while(pStart != nullptr) {
            Shape* temp = pStart;
            pStart = pStart->next;
            delete temp;
        }
    }
    void insert(int shape) {
        Shape* p = nullptr;
        if(shape == 1) p = new Line;
        else if(shape == 2) p = new Circle;
        else if(shape == 3) p = new Rect;

        if(pStart == nullptr) pStart = pLast = p;
        else { pLast->next = p; pLast = p; }
    }
    void remove(int idx) {
        Shape* p = pStart;
        Shape* prev = nullptr;

        for(int i = 0; i < idx && p != nullptr; i++) {
            prev = p;
            p = p->next;
        }
        if(p == nullptr) return;
        if(prev == nullptr) pStart = p->next;
        else prev->next = p->next;
        if(p == pLast) pLast = prev;
        delete p;
    }
    void run() {
        while(true) {
            int mode = UI::getMode();
            if(mode == 4) break;
            if(mode == 1) {
                int shape = UI::getShape();
                insert(shape);
            }
            else if(mode == 2) {
                int idx = UI::getIdx();
                remove(idx);
            }
            else if(mode == 3) UI::printStat(pStart);
        }
    }
};

int main() {
    GraphicEditor* ge = new GraphicEditor;
    ge->run();
    delete ge;
}