#include <iostream>
using namespace std;

// ----------- Virtual Base Class Example -----------
class Person {
public:
    void info() {
        cout << "I am a person" << endl;
    }
};

class Student : virtual public Person {
public:
    void study() {
        cout << "I am a student" << endl;
    }
};

class Employee : virtual public Person {
public:
    void work() {
        cout << "I am an employee" << endl;
    }
};

class WorkingStudent : public Student, public Employee {
public:
    void role() {
        cout << "I study and also work" << endl;
    }
};

// ----------- Object as a Member Example -----------
class Engine {
public:
    void start() {
        cout << "Engine starts" << endl;
    }
};

class Car {
    Engine eng;  // Object as a class member
public:
    void drive() {
        eng.start();  // Using member object
        cout << "Car drives" << endl;
    }
};

// ----------- this Pointer Example -----------
class Box {
    int length;
public:
    Box(int length) {  
        this->length = length;  // Using this pointer
    }

    void show() {
        cout << "Box length = " << this->length << endl;
    }

   Box& increase() {
        this->length += 5;
        return *this;   // Returning current object
    }
};

// ----------- Pointer to Class Example -----------
class StudentRecord {
    string name;
public:
    StudentRecord(string n) {name=n;
	}
    void display() {
        cout << "Student Name: " << name << endl;
    }
};

// ----------- Main Function -----------
int main() {
    cout << "\n--- Object as a Class Member ---" << endl;
    Car c;
    c.drive();

    cout << "\n--- Pointer to a Class ---" << endl;
    StudentRecord sr("John");
    StudentRecord *ptr = &sr;   // Pointer to class
    ptr->display();

    cout << "\n--- this Pointer ---" << endl;
    Box b(10);
    b.show();
    b.increase().show();

    cout << "\n--- Virtual Base Class ---" << endl;
    WorkingStudent ws;
    ws.info();    // Only one copy of Person
    ws.study();
    ws.work();
    ws.role();

    return 0;
}


