#include <iostream>
using namespace std;

class Shape {
public:
    virtual double area() {
        return 0;
    }
};

class Circle : public Shape {
private:
    double radius;

public:
    Circle(double r) {
        radius = r;
    }

    double area() override {
        return 3.14159 * radius * radius;
    }
};

class Rectangle : public Shape {
private:
    double length;
    double breadth;

public:
    Rectangle(double l, double b) {
        length = l;
        breadth = b;
    }

    double area() override {
        return length * breadth;
    }
};

int main() {
    Shape* shape1;
    Shape* shape2;

    Circle c(5);
    Rectangle r(4, 6);

    shape1 = &c;
    shape2 = &r;

    cout << "Circle Area: " << shape1->area() << endl;
    cout << "Rectangle Area: " << shape2->area() << endl;

    return 0;
}
