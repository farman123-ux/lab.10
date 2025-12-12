#include <iostream>
using namespace std;

class Rectangle {
    int length, width;

public:
    Rectangle(int l, int w) {
        length = l;
        width = w;
    }

    int area() {
        return length * width;
    }
};

int main() {
    Rectangle r1(4, 5);
    Rectangle r2(6, 3);

    int a1 = r1.area();
    int a2 = r2.area();

    if (a1 > a2)
        cout << "Rectangle 1 has bigger area.";
    else if (a2 > a1)
        cout << "Rectangle 2 has bigger area.";
    else
        cout << "Both have equal area.";
}

