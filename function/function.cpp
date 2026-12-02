#include <iostream>
using namespace std;
int min(int, int);
int prime(int);
void printPrime(int);
void fibonacci(int);

int main()
{
    cout << min(7, 4) << endl;

    cout << (prime(9) ? "Prime" : "Not Prime");
    cout << endl;

    printPrime(18);
    return 0;
}
// Prime printer
void printPrime(int a)
{

    for (int i = 0; i <= a; i++)
    {
        bool isPrime = true;

        for (int j = 2; j * j <= a; j++)
        {
            if (i % j == 0)
            {

                isPrime = false;
                break;
            }
        }
        if (isPrime)
        {
            cout << i << " ";
        }
    }
}
// Prime checker
int prime(int a)
{
    bool isPrime = true;

    for (int i = 2; i * i <= a; i++)
    {
        if (a % i == 0)
        {
            isPrime = false;
            break;
        }
    }
    return isPrime;
}
// Minimum finder
int min(int a, int b)
{
    if (a > b)
        return b;
    else
        return a;
}
//Fibonacci printer
