#include <iostream>
using namespace std;

class Student {
private:
    int rollNo;
    string name;

public:
    // Parameterized constructor
    Student(int r, string n) {
        rollNo = r;
        name = n;
        cout << "Parameterized Constructor called." << endl;
    }

    // Copy constructor
    Student(const Student &s) {
        rollNo = s.rollNo;
        name = s.name;
        cout << "Copy Constructor called." << endl;
    }

    // Display function
    void display() {
        cout << "Roll No: " << rollNo << ", Name: " << name << endl;
    }
};

int main() {
    cout << "Creating s1 using parameterized constructor..." << endl;
    Student s1(101, "Jahnavi");
    s1.display();

    cout << "\nCreating s2 as a copy of s1..." << endl;
    Student s2(s1);   // invokes copy constructor
    s2.display();

    return 0;
}

