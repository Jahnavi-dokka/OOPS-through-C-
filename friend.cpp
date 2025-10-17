#include <iostream>
using namespace std;

class Student {
private:
    int rollNo;
    string name;

public:
    // Constructor
    Student(int r, string n) {
        rollNo = r;
        name = n;
    }

    // Friend function declaration
    friend void showDetails(Student s);
};

// Friend function definition
void showDetails(Student s) {
    cout << "Roll Number: " << s.rollNo << endl;
    cout << "Name: " << s.name << endl;
}

int main() {
    Student s1(106, "Jahnavi");

    // Friend function can access private members
    showDetails(s1);

    return 0;
}

