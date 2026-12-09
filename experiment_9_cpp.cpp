#include <iostream>
using namespace std;

class Person {
public:
    string name;

    void getPerson() {
        cout << "Enter name: ";
        cin >> name;
    }

    void showPerson() {
        cout << "Name: " << name << endl;
    }
};

class Student : public Person {
public:
    int rollNo;

    void getStudent() {
        cout << "Enter roll number: ";
        cin >> rollNo;
    }

    void showStudent() {
        showPerson();
        cout << "Roll Number: " << rollNo << endl;
    }
};

class Vehicle {
public:
    void showVehicle() {
        cout << "This is a vehicle.\n";
    }
};

class Car : public Vehicle {
public:
    void showCar() {
        cout << "This is a car.\n";
    }
};

class ElectricCar : public Car {
public:
    void showElectricCar() {
        cout << "This is an electric car.\n";
    }
};

int main() {
    cout << "Single Inheritance:\n";

    Student s;
    s.getPerson();
    s.getStudent();
    s.showStudent();

    cout << "\nMultilevel Inheritance:\n";

    ElectricCar e;
    e.showVehicle();
    e.showCar();
    e.showElectricCar();

    return 0;
}