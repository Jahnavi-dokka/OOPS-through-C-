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

    // Declare friend functions for operator overloading
    friend Number operator-(const Number &obj);       // Unary minus
    friend Number operator++(Number &obj);            // Prefix ++
    friend Number operator+(const Number &a, const Number &b);  // Binary +
    friend Number operator-(const Number &a, const Number &b);  // Binary -
};

// Unary minus (friend function)
Number operator-(const Number &obj) {
    return Number(-obj.value);
}

// Prefix ++ (friend function)
Number operator++(Number &obj) {
    obj.value++;
    return obj;
}

// Binary + (friend function)
Number operator+(const Number &a, const Number &b) {
    return Number(a.value + b.value);
}

// Binary - (friend function)
Number operator-(const Number &a, const Number &b) {
    return Number(a.value - b.value);
}

int main() {
    Number n1(10), n2(5), n3;

    cout << "Initial values:" << endl;
    n1.display();
    n2.display();

    // Unary operators
    n3 = -n1;   // Calls friend unary minus
    cout << "\nAfter unary minus (-n1): ";
    n3.display();

    ++n1;       // Calls friend prefix ++
    cout << "After prefix ++n1: ";
    n1.display();

    // Binary operators
    n3 = n1 + n2;   // Calls friend +
    cout << "\nn1 + n2: ";
    n3.display();

    n3 = n1 - n2;   // Calls friend -
    cout << "n1 - n2: ";
    n3.display();

    return 0;
}

