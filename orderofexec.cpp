#include <iostream>
using namespace std;

class Base {
public:
    Base() {
        cout << "Base Constructor called" << endl;
    }
    ~Base() {
        cout << "Base Destructor called" << endl;
    }
};

class Derived : public Base {
public:
    Derived() {
        cout << "Derived Constructor called" << endl;
    }
    ~Derived() {
        cout << "Derived Destructor called" << endl;
    }
};

int main() {
    cout << "Creating object..." << endl;
    Derived d;   // Constructor sequence executes here
    cout << "Object going out of scope..." << endl;
    return 0;    // Destructor sequence executes here
}


