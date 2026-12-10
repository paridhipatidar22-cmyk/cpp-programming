#include <iostream>
using namespace std;

template <class T>
class Calculator
{
    T a, b;

public:
    void input()
    {
        cout << "Enter two values: ";
        cin >> a >> b;
    }

    void addition()
    {
        cout << "Addition = " << a + b << endl;
    }

    void largest()
    {
        if (a > b)
            cout << "Largest = " << a << endl;
        else
            cout << "Largest = " << b << endl;
    }
};

int main()
{
    // Integer values
    Calculator<int> c1;

    cout << "Integer Calculator" << endl;
    c1.input();
    c1.addition();
    c1.largest();

    // Floating-point values
    Calculator<float> c2;

    cout << "\nFloat Calculator" << endl;
    c2.input();
    c2.addition();
    c2.largest();

    return 0;
}