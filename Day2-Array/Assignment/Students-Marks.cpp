#include <iostream>
using namespace std;

int main()
{
    int marks[50];
    int passCount = 0;

    for(int i = 0; i < 50; i++)
    {
        cout << "Enter marks of student " << i+1 << ": ";
        cin >> marks[i];
    }

    cout << "\nPassed students marks:\n";
    for(int i = 0; i < 50; i++)
    {
        if(marks[i] > 70)
        {
            cout << marks[i] << " ";
            passCount++;
        }
    }

    cout << "\n\nTotal Passed Students = " << passCount << endl;

    int temp[50];
    int index = 0;

    for(int i = 0; i < 50; i++)
    {
        if(marks[i] > 70)
        {
            temp[index++] = marks[i];
        }
    }

    for(int i = 0; i < 50; i++)
    {
        if(marks[i] <= 70)
        {
            temp[index++] = marks[i];
        }
    }

    for(int i = 0; i < 50; i++)
    {
        marks[i] = temp[i];
    }

    cout << "\nArray after arranging pass at front:\n";
    for(int i = 0; i < 50; i++)
    {
        cout << marks[i] << " ";
    }

    return 0;
}
