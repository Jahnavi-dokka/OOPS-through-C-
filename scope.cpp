#include <iostream>
using namespace std;

// Global variable
int x = 100;

// Namespace definition
namespace First {
    int x = 10;
    void show() {
        cout << "Inside First namespace, x = " << x << endl;
    }
}

namespace Second {
    int x = 20;
    void show() {
        cout << "Inside Second namespace, x = " << x << endl;
    }
}

// Class with function defined outside using scope resolution
class Demo {
public:
    void display();
};

void Demo::display() {
    cout << "Function defined using scope resolution operator." << endl;
}

int main() {
    // Local variable with same name as global
    int x = 5;
    cout << "Local x = " << x << endl;
    cout << "Global x = " << ::x << endl; // scope resolution

    // Using namespaces explicitly
    First::show();
    Second::show();

    // Using class function with scope resolution
    Demo d;
    d.display();

    return 0;
}

