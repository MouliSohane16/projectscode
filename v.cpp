#include <iostream>
using namespace std;

// Function to add two integers
int add(int a, int b)
{
    return a + b;
}

// Function to add two floating-point numbers
float add(float a, float b)
{
    return a + b;
}

int main()
{
    int num1, num2;
    float fnum1, fnum2;

    // Input two integers
    cin >> num1 >> num2;

    // Input two floating-point numbers
    cin >> fnum1 >> fnum2;

    // Display integer addition
    cout << "Integer Addition: " << add(num1, num2) << endl;

    // Display float addition
    cout << "Float Addition: " << add(fnum1, fnum2) << endl;

    return 0;
}
