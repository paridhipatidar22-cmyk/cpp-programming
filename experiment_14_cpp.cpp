#include <iostream>
using namespace std;

class Shape
{
public:
    virtual void area() = 0;

    void show()
    {
        cout << "This is Shape class" << endl;
    }
};

class Circle : public Shape
{
    int radius;

public:
    void setRadius(int radius)
    {
        this->radius = radius;
    }

    void area() override
    {
        cout << "Area of Circle = "
             << 3.14 * radius * radius << endl;
    }
};

int main()
{
    Circle c;

    Circle *ptr = &c;

    ptr->setRadius(5);

    ptr->show();
    ptr->area();

    return 0;
}