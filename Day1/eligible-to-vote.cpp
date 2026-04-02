#include <iostream>
using namespace std;

int main()
{
    int n = 25;
    if (n >= 18)
    {
        cout << "You are eligible";
    }
    else
    {
        cout << "You are not eligible";
    }

    int m = 50;

    while (m > 0)
    {
        cout << m << " ";
        m--;
    }

    return 0;
}