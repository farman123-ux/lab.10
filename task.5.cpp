#include <iostream>
using namespace std;

class Rectangle {
    int length, width;

public:
    Rectangle(int l, int w) {
        length = l;
        width = w;
    }

    void display() {
        cout << "Length = " << length << ", Width = " << width << endl;
    }

    int area() {
        return length * width;
    }

    int perimeter() {
        return 2 * (length + width);
    }
};

int main() {
    Rectangle r(4, 5);

    r.display();
    cout << "Area = " << r.area() << endl;
    cout << "Perimeter = " << r.perimeter();
}

