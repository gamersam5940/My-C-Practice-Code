#include <iostream>
using namespace std;

int reverse(int n)
{
    int rev = 0;

    while (n > 0)
    {
        int rem = n % 10;
        n = n / 10;
        rev = (rev * 10) + rem;
    }
    return rev;
}

int powerOf2(int a)
{
    return (a > 0) && ((a & (a - 1)) == 0);
}

int main()
{
    cout << reverse(65765) << endl;

    cout << (powerOf2(32) ? "true" : "false") << endl;
}