#include <iostream>
using namespace std;

int main()
{
    int choice;

    cout << "1. Divide by Zero" << endl;
    cout << "2. Bank Withdrawal" << endl;
    cout << "3. Multiple Exceptions" << endl;

    cout << "Enter your choice: ";
    cin >> choice;

    try
    {
        if (choice == 1)
        {
            int a, b;

            cout << "Enter two numbers: ";
            cin >> a >> b;

            if (b == 0)
                throw "Division by zero is not allowed";

            cout << "Result = " << a / b << endl;
        }

        else if (choice == 2)
        {
            int balance = 5000;
            int amount;

            cout << "Enter withdrawal amount: ";
            cin >> amount;

            if (amount <= 0)
                throw "Invalid withdrawal amount";

            if (amount > balance)
                throw "Insufficient balance";

            balance = balance - amount;

            cout << "Withdrawal successful" << endl;
            cout << "Remaining Balance = " << balance << endl;
        }

        else if (choice == 3)
        {
            int age;

            cout << "Enter age: ";
            cin >> age;

            if (age < 0)
                throw age;

            if (age < 18)
                throw "Not eligible";

            cout << "Eligible" << endl;
        }

        else
        {
            throw "Invalid choice";
        }
    }

    catch (const char *msg)
    {
        cout << "Exception: " << msg << endl;
    }

    catch (int x)
    {
        cout << "Exception: Invalid age " << x << endl;
    }

    return 0;
}