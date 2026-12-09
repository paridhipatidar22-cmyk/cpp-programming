#include <iostream>
using namespace std;

class Shape
{
public:
    virtual void area()
    {
        cout << "Area of Shape" << endl;
    }
};

class Circle : public Shape
{
public:
    void area() override
    {
        cout << "Area of Circle = 3.14 * r * r" << endl;
    }
};

class Square : public Shape
{
public:
    void area() override
    {
        cout << "Area of Square = side * side" << endl;
    }
};

int main()
{
    Shape *ptr;

    Circle c;
    Square s;

    ptr = &c;
    ptr->area();

    ptr = &s;
    ptr->area();

    return 0;
}