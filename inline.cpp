#include <iostream>
using namespace std;

// Inline function
inline int cube(int x) {
    return x * x * x;
}

// Function overloading examples
int add(int a, int b) {
    return a + b;
}

double add(double a, double b) {
    return a + b;
}

int add(int a, int b, int c) {
    return a + b + c;
}

int main() {
    // Inline function demonstration
    cout << "Cube of 3 = " << cube(3) << endl;
    cout << "Cube of 5 = " << cube(5) << endl;

    // Function overloading demonstration
    cout << "add(2, 3) = " << add(2, 3) << endl;             // calls int version
    cout << "add(2.5, 3.5) = " << add(2.5, 3.5) << endl;     // calls double version
    cout << "add(1, 2, 3) = " << add(1, 2, 3) << endl;       // calls 3-argument version

    return 0;
}

