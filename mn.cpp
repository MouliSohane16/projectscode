#include <iostream>
using namespace std;

// Function for addition
int add(int a, int b)
{
    return a + b;
}

// Function for subtraction
int subtract(int a, int b)
{
    return a - b;
}

// Function for multiplication
int multiply(int a, int b)
{
    return a * b;
}

// Function for division
float divide(int a, int b)
{
    return (float)a / b;
}

int main()
{
    int choice, a, b;

    do
    {
        cout << "\n===== MENU =====" << endl;
        cout << "1. Addition" << endl;
        cout << "2. Subtraction" << endl;
        cout << "3. Multiplication" << endl;
        cout << "4. Division" << endl;
        cout << "5. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        if (choice >= 1 && choice <= 4)
        {
            cout << "Enter two numbers: ";
            cin >> a >> b;
        }

        switch (choice)
        {
            case 1:
                cout << "Result: " << add(a, b);
                break;

            case 2:
                cout << "Result: " << subtract(a, b);
                break;

            case 3:
                cout << "Result: " << multiply(a, b);
                break;

            case 4:
                if (b != 0)
                    cout << "Result: " << divide(a, b);
                else
                    cout << "Error: Division by zero!";
                break;

            case 5:
                cout << "Exiting program...";
                break;

            default:
                cout << "Invalid choice!";
        }

        cout << endl;

    } while (choice != 5);

    return 0;
}
