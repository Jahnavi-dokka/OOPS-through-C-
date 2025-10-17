#include <iostream>
using namespace std;

class Student {
private:
    int rollNo;
    string name;
    string dept;

public:
    // Default constructor
    Student() {
        rollNo = 0;
        name = "Unknown";
        dept = "Not Assigned";
        cout << "Default Constructor called." << endl;
    }

    // Parameterized constructor with 2 parameters
    Student(int r, string n) {
        rollNo = r;
        name = n;
        dept = "General";
        cout << "Parameterized Constructor (2 args) called." << endl;
    }

    // Parameterized constructor with 3 parameters
    Student(int r, string n, string d) {
        rollNo = r;
        name = n;
        dept = d;
        cout << "Parameterized Constructor (3 args) called." << endl;
    }

    // Display function
    void display() {
        cout << "Roll No: " << rollNo 
             << ", Name: " << name 
             << ", Department: " << dept << endl;
    }
};

int main() {
    cout << "Creating object s1 using default constructor..." << endl;
    Student s1;
    s1.display();

    cout << "\nCreating object s2 using constructor with 2 arguments..." << endl;
    Student s2(106, "Jahnavi");
    s2.display();

    cout << "\nCreating object s3 using constructor with 3 arguments..." << endl;
    Student s3(136, "Sameera", "CSE");
    s3.display();

    return 0;
}

