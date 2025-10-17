#include <iostream>
using namespace std;

// ---------------- SINGLE INHERITANCE ----------------
class Animal {
public:
    void eat() {
        cout << "Animal eats food" << endl;
    }
};

class Dog : public Animal {   // Single Inheritance
public:
    void bark() {
        cout << "Dog barks" << endl;
    }
};

// ---------------- MULTIPLE INHERITANCE ----------------
class Engine {
public:
    void start() {
        cout << "Engine starts" << endl;
    }
};

class Wheels {
public:
    void rotate() {
        cout << "Wheels rotate" << endl;
    }
};

class Car : public Engine, public Wheels {   // Multiple Inheritance
public:
    void drive() {
        cout << "Car drives" << endl;
    }
};

// ---------------- MULTILEVEL INHERITANCE ----------------
class Vehicle {
public:
    void type() {
        cout << "This is a vehicle" << endl;
    }
};

class FourWheeler : public Vehicle {
public:
    void feature() {
        cout << "Has 4 wheels" << endl;
    }
};

class SUV : public FourWheeler {   // Multi-level
public:
    void model() {
        cout << "This is an SUV" << endl;
    }
};

// ---------------- HIERARCHICAL INHERITANCE ----------------
class Shape {
public:
    void info() {
        cout << "This is a shape" << endl;
    }
};

class Circle : public Shape {
public:
    void draw() {
        cout << "Drawing a Circle" << endl;
    }
};

class Rectangle : public Shape {
public:
    void draw() {
        cout << "Drawing a Rectangle" << endl;
    }
};

// ---------------- HYBRID INHERITANCE ----------------
class Student {
public:
    void study() {
        cout << "Student studies" << endl;
    }
};

class Sports {
public:
    void play() {
        cout << "Plays sports" << endl;
    }
};

// Hybrid = Combination of Multiple + Hierarchical
class Person : public Student, public Sports {
public:
    void show() {
        cout << "Person is a student and also plays sports" << endl;
    }
};

// ---------------- MAIN FUNCTION ----------------
int main() {
    cout << "--- Single Inheritance ---" << endl;
    Dog d;
    d.eat();
    d.bark();

    cout << "\n--- Multiple Inheritance ---" << endl;
    Car c;
    c.start();
    c.rotate();
    c.drive();

    cout << "\n--- Multilevel Inheritance ---" << endl;
    SUV s;
    s.type();
    s.feature();
    s.model();

    cout << "\n--- Hierarchical Inheritance ---" << endl;
    Circle cir;
    Rectangle rec;
    cir.info();
    cir.draw();
    rec.info();
    rec.draw();

    cout << "\n--- Hybrid Inheritance ---" << endl;
    Person p;
    p.study();
    p.play();
    p.show();

    return 0;
}

