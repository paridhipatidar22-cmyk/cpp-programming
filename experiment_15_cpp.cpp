#include <iostream>
using namespace std;

template <class T>
T maximum(T a, T b)
{
    return (a > b) ? a : b;
}

template <class T>
T minimum(T a, T b)
{
    return (a < b) ? a : b;
}

template <class T>
void swapValues(T &a, T &b)
{
    T temp = a;
    a = b;
    b = temp;
}

int main()
{
    int a = 10, b = 20;

    cout << "Maximum: " << maximum(a, b) << endl;
    cout << "Minimum: " << minimum(a, b) << endl;

    swapValues(a, b);

    cout << "After Swapping: " << a << " " << b << endl;

    float x = 5.5, y = 2.5;

    cout << "\nMaximum: " << maximum(x, y) << endl;
    cout << "Minimum: " << minimum(x, y) << endl;

    swapValues(x, y);

    cout << "After Swapping: " << x << " " << y << endl;

    return 0;
}