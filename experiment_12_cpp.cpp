#include <iostream>
using namespace std;

class Calculator
{
public:
    int add(int a, int b)
    {
        return a + b;
    }

    double add(double a, double b)
    {
        return a + b;
    }
};

class Distance
{
public:
    int meter;

    Distance(int m)
    {
        meter = m;
    }

    Distance operator+(Distance d)
    {
        return Distance(meter + d.meter);
    }

    void display()
    {
        cout << "Distance: " << meter << " meters" << endl;
    }
};

int main()
{
    Calculator c;

    cout << "Integer Addition: " << c.add(10, 20) << endl;
    cout << "Float Addition: " << c.add(5.5, 2.5) << endl;

    Distance d1(10), d2(20);

    Distance d3 = d1 + d2;

    d3.display();

    return 0;
}