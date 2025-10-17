#include <iostream>
using namespace std;

// Function with default arguments
int multiply(int a, int b = 2, int c = 3) {
    return a * b * c;
}

// Class with different access specifiers
class Student {
private:   // accessible only inside class
    int rollNumber;

protected: // accessible in derived class also
    string department;

public:    // accessible from anywhere
    string name;

    void setData(int r, string dept, string n) {
        rollNumber = r;
        department = dept;
        name = n;
    }

    void display() {
        cout << "Name: " << name << endl;
        cout << "Roll No: " << rollNumber << endl;
        cout << "Department: " << department << endl;
    }
};

int main() {
    // Demonstrating default arguments
    cout << "multiply(5) = " << multiply(5) << endl;          // uses b=2, c=3
    cout << "multiply(5, 4) = " << multiply(5, 4) << endl;    // uses c=3
    cout << "multiply(5, 4, 6) = " << multiply(5, 4, 6) << endl;

    cout << "\n--- Student Info ---\n";
    Student s;
    s.setData(106, "CSE", "Jahnavi");
    s.display();

    return 0;
}

