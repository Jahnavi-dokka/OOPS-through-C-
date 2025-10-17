#include <iostream>
using namespace std;

class Shape {
public:
    virtual void draw() {   // Virtual function
        cout << "Drawing a generic shape" << endl;
    }
};

class Circle : public Shape {
public:
    void draw() override {   // Overrides virtual function
        cout << "Drawing a Circle" << endl;
    }
};

class Rectangle : public Shape {
public:
    void draw() override {
        cout << "Drawing a Rectangle" << endl;
    }
};

int main() {
    Shape *ptr;     // Base class pointer

    Circle c;
    Rectangle r;

    // Base class pointer pointing to derived class object
    ptr = &c;
    ptr->draw();    // Calls Circle's draw()

    ptr = &r;
    ptr->draw();    // Calls Rectangle's draw()

    return 0;
}

