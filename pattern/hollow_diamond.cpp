#include <iostream>
using namespace std;

int main()
{

    int n = 7;

    // Top
    for (int i = 0; i < n; i++)
    {
        // Spaces
        for (int j = 0; j < n - i - 1; j++)
        {
            cout << " ";
        }

        cout << "*";

        if (i != 0)
        {
            // Spaces
            for (int j = 0; j < (2 * i - 1); j++)
            {
                cout << " ";
            }
            cout << "*";
        }
        cout << endl;
    }

    // Bottom
    for (int i = 1; i < n; i++)
    {
        // Spaces
        for (int j = 0; j < i; j++)
        {
            cout << " ";
        }

        cout << "*";

        if (i != n - 1)
        {
            // Spaces
            for (int j = 0; j < (2 * (n - 1 - i) - 1); j++)
            {
                cout << " ";
            }
            cout << "*";
        }
        cout << endl;
    }
}