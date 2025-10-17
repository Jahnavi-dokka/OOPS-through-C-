#include <iostream>
using namespace std;

// Multiple parameters template
template <class T1, class T2>
class sample
{
private:
    T1 x;
    T2 y;

public:
    void get()
    {
        cin>>x>>y;
    }

    void show()
    {
        cout<<x<<y<<endl;
    }
};

// Main function
int main()
{
    sample<int, float> s1;
    cout << "Enter int and float values: ";
    s1.get();
    s1.show();
sample<char, int> s2;
    cout << "Enter char and int values: ";
    s2.get();
    s2.show();

    return 0;
}

