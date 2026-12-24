#include <iostream>
using namespace std;

class Box {
protected:
    int width, height;
    char ch;
    virtual void draw() = 0;
public:
    Box(int width, int height) { this->width = width; this->height = height; }
    void paint() {
        cout << "(" << width << "x" << height << "박스)" << endl;
        draw();
    }
    void set(char c) { ch = c; }
};

class BorderBox : public Box {
public:
    BorderBox(int width, int height) : Box(width, height) { }
    void draw() {
        for(int i = 0; i < height; i++) {
            for(int j = 0; j < width; j++) {
                if(i == 0 || i == height-1
                    || j == 0 || j == width-1) cout << ch;
                else cout << ' ';
            }
            cout << endl;
        }
    }
};

class FilledBox : public Box {
public:
    FilledBox(int width, int height) : Box(width, height) { }
    void draw() {
        for(int i = 0; i < height; i++) {
            for(int j = 0; j < width; j++) {
                cout << ch;
            }
            cout << endl;
        }
    }
};

int main() {
    Box* bBox = new BorderBox(10, 3);
    bBox->set('y');
    bBox->paint();

    Box* fBox = new FilledBox(20, 4);
    fBox->set('k');
    fBox->paint();

    delete bBox; delete fBox;
}