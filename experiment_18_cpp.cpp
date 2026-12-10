#include <iostream>
using namespace std;

// Multiple Inheritance
class PersonalDetails
{
public:
    void personal()
    {
        cout << "Name: Rahul" << endl;
        cout << "Age: 22" << endl;
    }
};

class SalaryDetails
{
public:
    void salary()
    {
        cout << "Salary: 30000" << endl;
    }
};

class Employee : public PersonalDetails, public SalaryDetails
{
public:
    void display()
    {
        cout << "Employee Details" << endl;
    }
};

// Hierarchical Inheritance
class Shape
{
public:
    void show()
    {
        cout << "\nThis is a Shape" << endl;
    }
};

class Circle : public Shape
{
public:
    void area()
    {
        cout << "Area of Circle = " << 3.14 * 5 * 5 << endl;
    }
};

class Rectangle : public Shape
{
public:
    void area()
    {
        cout << "Area of Rectangle = " << 10 * 5 << endl;
    }
};

int main()
{
    // Multiple Inheritance
    Employee e;

    e.display();
    e.personal();
    e.salary();

    // Hierarchical Inheritance
    Circle c;
    Rectangle r;

    c.show();
    c.area();

    r.show();
    r.area();

    return 0;
}