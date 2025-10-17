#include <iostream>
using namespace std;

class Number {
    int value;

public:
    // Constructor
    Number(int v = 0) : value(v) {}

    // Display function
    void display() {
        cout << "Value: " << value << endl;
    }

    // Unary operator overloading (using member function)
    // Overload unary minus (-)
    Number operator-() {
        return Number(-value);
    }

    // Overload increment operator (++)
    Number operator++() {   // Prefix
        ++value;
        return *this;
    }

    // Binary operator overloading (using member function)
    // Overload addition (+)
    Number operator+(const Number &obj) {
        return Number(value + obj.value);
    }

    // Overload subtraction (-)
    Number operator-(const Number &obj) {
        return Number(value - obj.value);
    }
};

int main() {
    Number n1(10), n2(5), n3;

    cout << "Initial values:" << endl;
    n1.display();
    n2.display();

    // Unary operators
    n3 = -n1;   // Calls unary minus
    cout << "\nAfter unary minus (-n1): ";
    n3.display();

    ++n1;       // Calls prefix ++
    cout << "After prefix ++n1: ";
    n1.display();

    // Binary operators
    n3 = n1 + n2;   // Calls +
    cout << "\nn1 + n2: ";
    n3.display();

    n3 = n1 - n2;   // Calls -
    cout << "n1 - n2: ";
    n3.display();

    return 0;
}

