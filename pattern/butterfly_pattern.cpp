#include <iostream>
using namespace std; 
void Triangle1(int); void Triangle2(int);


int main()
{

    int n = 7;

    // Top
    for (int i = 0; i < n; i++)
    {
        // TL-Triangle
        Triangle1(i);
        // Spaces
        for (int j = 0; j < ((2 * n) - (2 * i) - 2); j++)
        {
            cout << "  ";
        }
        // TR-Triangle
        Triangle1(i);
        cout<<endl;
    }

    // Bottom
    for (int i = n; i > 0; i--)
    {
        // BL-Triangle
        Triangle2(i);
        // Spaces
        for (int j = ((2 * n) - (2 * i)); j > 0; j--)
        {
            cout << "  ";
        }
        // BR-Triangle
        Triangle2(i);
        cout << endl;
    }

    return 0;
}

//Top
void Triangle1(int i){
    for (int j = 0; j <= i; j++)
        {
            cout << "* ";
        }
}

//Bottom
void Triangle2(int i){
    for (int j = i; j > 0; j--)
        {
            cout << "* ";
        }
}