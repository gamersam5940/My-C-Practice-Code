#include <iostream>
using namespace std;

int main()
{

    float a, b;
    char c;
    cout << "Enter first number:";
    cin >> a;
    cout << "Enter second number:";
    cin >> b;
    cout << "Select operation +,-,*,/:";
    cin >> c;

    if (c == '+')
        cout << a + b;
    else if (c == '-')
        cout << a - b;
    else if (c == '*')
        cout << a * b;
    else if (c == '/')
        cout << a / b;
    else
        cout << "Invalid input";

    return 0;
}