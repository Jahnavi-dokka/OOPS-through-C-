#include <iostream>
using namespace std;

// Recursive function to find factorial
long long factorial(int n) {
    if (n < 0) {
        cout << "Factorial is not defined for negative numbers." << endl;
        return -1; // error value
    }
    if (n == 0 || n == 1)
        return 1;
    else
        return n * factorial(n - 1);
}

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;

    long long result = factorial(num);

    if (result != -1) {
        cout << "Factorial of " << num << " is: " << result << endl;
    }

    return 0;
}

