#include <iostream>
using namespace std;
void sumDigit(int);

int main()
{
    sumDigit(1234);
}

void sumDigit(int num)
{

    int lastDig = 0, digSum = 0;
    while (num > 0)
    {

        lastDig = num % 10;
        num /= 10;
        digSum += lastDig;
    }
    cout << digSum;
}