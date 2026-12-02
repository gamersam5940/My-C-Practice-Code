#include <iostream>
using namespace std;
int sum(int);
int fact(int);

int main()
{

    cout << sum(10) << endl;
    cout << fact(6);

    return 0;
}

// Sum calculator
int sum(int a)
{

    int sum = 0;
    for (int i = 0; i < a; i++)
    {

        sum += (i + 1);
    }
    return sum;
}

// Factorial calculator
int fact(int a)
{

    int factorial = 1;

    for (int i = 1; i <= a; i++)
    {

        factorial *= i;
    }

    return factorial;
}