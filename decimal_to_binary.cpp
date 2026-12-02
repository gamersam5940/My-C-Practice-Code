#include <iostream>
using namespace std;
int decBin(int);
int binDec(int);

int main()    
{
    cout << decBin(5)<<endl;

    cout << binDec(100100)<<endl;

    return 0;
}

// Decimal to Binary
int decBin(int decNum)
{
    int ans = 0, pow = 1;

    while (decNum > 0)
    {
        int rem = decNum % 2;
        decNum /= 2;
        ans += (rem * pow);
        pow *= 10;
    }
    return ans;
}
//Binary to Decimal
int binDec(int binNum)
{
    int ans = 0, pow = 1;

    while (binNum > 0)
    {
        int rem = binNum % 10;
        binNum /= 10;
        ans += rem * pow;
        pow *= 2;
    }
    return ans;
}