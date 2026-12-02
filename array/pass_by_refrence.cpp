#include <iostream>
using namespace std;

int changeArr(int a[], int size)
{
    for (int i = 0; i < size; i++)
    {
        a[i] = 5 * a[i];
    }
    return a[3];
}

int main()
{
    int arr1[] = {2, 4, 7, 8};

    int size = sizeof(arr1) / sizeof(int);

    changeArr(arr1, size);

    for (int i = 0; i < size; i++)
    {
        cout << arr1[i] << " ";
    }
}