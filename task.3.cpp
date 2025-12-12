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

    int perimeter() {
        return 2 * (length + width);
    }
};

int main() {
    Rectangle r1(2, 3);
    Rectangle r2(4, 5);
    Rectangle r3(6, 7);

    cout << "Rectangle 1: Area = " << r1.area() << ", Perimeter = " << r1.perimeter() << endl;
    cout << "Rectangle 2: Area = " << r2.area() << ", Perimeter = " << r2.perimeter() << endl;
    cout << "Rectangle 3: Area = " << r3.area() << ", Perimeter = " << r3.perimeter() << endl;
}

