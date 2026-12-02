#include <iostream>
using namespace std;

int revArray(int arr[], int sz)
{
    int end = sz - 1;
    for (int i = 0; i < end; i++)
    {
        swap(arr[i], arr[end]);
        end--;
    }
}

int main()
{
    int arr[] = {4, 2, 7, 8, 1, 2, 5};
    int sz = sizeof(arr) / sizeof(int);

    revArray(arr, sz);

    for (int i = 0; i < sz; i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
}