#include <iostream>
using namespace std;
int fact(int);
int nCrCal(int, int);

int main()
{

    cout << nCrCal(6, 3)<<endl;
    cout << nCrCal(8, 2)<<endl;

    return 0;
}

// Bionomial Coefficient
int nCrCal(int n, int r)
{
    int nCr;
    nCr = fact(n) / (fact(r) * fact(n - r));

    return nCr;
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