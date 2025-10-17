#include <iostream>
using namespace std;

class Student {
private:
    int rollNo;
    string name;

public:
    // Default constructor
    Student() {
        rollNo = 0;
        name = "Unknown";
        cout << "Default Constructor called." << endl;
    }

    // Parameterized constructor
    Student(int r, string n) {
        rollNo = r;
        name = n;
        cout << "Parameterized Constructor called." << endl;
    }

    // Display function
    void display() {
        cout << "Roll No: " << rollNo << ", Name: " << name << endl;
    }

    // Destructor
    ~Student() {
        cout << "Destructor called for student: " << name << endl;
    }
};

int main() {
    cout << "Creating object s1 using default constructor..." << endl;
    Student s1;
    s1.display();

    cout << "\nCreating object s2 using parameterized constructor..." << endl;
    Student s2(106, "Jahnavi");
    s2.display();

    cout << "\nExiting main function..." << endl;
    return 0;
}

