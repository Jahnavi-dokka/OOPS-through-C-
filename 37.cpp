#include <iostream>
#include <cmath>
using namespace std;

// Abstract class
class Shape {
public:
    // Pure virtual function
    virtual double area() = 0;

    // Virtual destructor (best practice with polymorphism)
    virtual ~Shape() {}
};

class Circle : public Shape {
    double radius;
public:
    Circle(double r) : radius(r) {}
    double area() override {
        return M_PI * radius * radius;
    }
};

class Rectangle : public Shape {
    double length, width;
public:
    Rectangle(double l, double w) : length(l), width(w) {}
    double area() override {
        return length * width;
    }
};

class Triangle : public Shape {
    double base, height;
public:
    Triangle(double b, double h) : base(b), height(h) {}
    double area() override {
        return 0.5 * base * height;
    }
};

int main() {
    // Using base class pointer for polymorphism
    Shape* s;

    Circle c(5);
    Rectangle r(4, 6);
    Triangle t(3, 7);

    s = &c;
    cout << "Area of Circle = " << s->area() << endl;

    s = &r;
    cout << "Area of Rectangle = " << s->area() << endl;

    s = &t;
    cout << "Area of Triangle = " << s->area() << endl;

    return 0;
}

