#include <iostream>
using namespace std;
// Template class
template <class T>
class sample {
private:
    T n;

public:
    void get() {
        cout << "Enter n value: ";
        cin >> n;
    }

    void show() {
        cout << "Value of n: " << n << endl;
    }
};

// Main function
int main() {
sample<int> s1;
s1.get();
s1.show();
sample<float> s2;
s2.get();
s2.show();
return 0;
}

