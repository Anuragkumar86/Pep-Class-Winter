#include <iostream>
using namespace std;

int main()
{
    int runs[10];
    int total = 0, ducks = 0, best = 0;

    for(int i = 0; i < 10; i++)
    {
        cout << "Enter runs in match " << i+1 << ": ";
        cin >> runs[i];
    }

    for(int i = 0; i < 10; i++)
    {
        total += runs[i];

        if(runs[i] == 0)
            ducks++;

        if(runs[i] > best)
            best = runs[i];
    }

    float average = total / 10.0;

    cout << "\nTotal Runs = " << total;
    cout << "\nNumber of Ducks = " << ducks;
    cout << "\nBest Innings = " << best;
    cout << "\nAverage = " << average;

    if(average > 30)
        cout << "\nBatsman is CONSISTENT";
    else
        cout << "\nBatsman is NOT CONSISTENT";

    return 0;
}
