#include <iostream>
using namespace std;

// Pass by Value
void passByValue(int a)
{
    a = a + 10;
    cout << "Inside Pass by Value: " << a << endl;
}

// Pass by Reference
void passByReference(int &b)
{
    b = b + 10;
    cout << "Inside Pass by Reference: " << b << endl;
}

int main()
{
    int num1, num2;

    cin >> num1 >> num2;

    cout << "Before Pass by Value: " << num1 << endl;
    passByValue(num1);
    cout << "After Pass by Value: " << num1 << endl;

    cout << "Before Pass by Reference: " << num2 << endl;
    passByReference(num2);
    cout << "After Pass by Reference: " << num2 << endl;

    return 0;
}
