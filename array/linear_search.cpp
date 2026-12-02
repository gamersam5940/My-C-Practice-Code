#include <iostream>
using namespace std;

int linSearch(int arr[], int sz, int target)
{
    for (int i = 0; i < sz; i++)
    {
        if (arr[i] == target)
        {
            return i;
        }
    } 
    return -1;
}

int main()
{
    int arr[] = {4, 2, 7, 8, 1, 2, 5};
    int target = 9, sz = sizeof(arr) / sizeof(int);

    cout << linSearch(arr, sz, target);

    return 0;
}