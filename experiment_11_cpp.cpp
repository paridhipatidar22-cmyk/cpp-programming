#include <iostream>
using namespace std;

class Person
{
public:
    void showPerson()
    {
        cout << "This is Person class" << endl;
    }
};

class Student : virtual public Person
{
public:
    void display()
    {
        cout << "This is Student class" << endl;
    }
};

class Employee : virtual public Person
{
public:
    void display()
    {
        cout << "This is Employee class" << endl;
    }
};

class TeachingAssistant : public Student, public Employee
{
public:
    void show()
    {
        cout << "This is Teaching Assistant" << endl;
    }
};

int main()
{
    TeachingAssistant t;

    t.showPerson();
    t.Student::display();
    t.Employee::display();
    t.show();

    return 0;
}