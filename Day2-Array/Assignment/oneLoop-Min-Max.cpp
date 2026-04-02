#include <iostream>
using namespace std;

int main()
{
    int arr[12] = {3,5,7,8,13,15,17,18,23,25,27,28};
    int max = arr[0];
    int min = arr[0];
    int sum = 0;

    for(int i = 0; i < 12; i++)
    {
        sum += arr[i];

        if(arr[i] > max)
            max = arr[i];

        if(arr[i] < min)
            min = arr[i];
    }

    cout << "Maximum = " << max << endl;
    cout << "Minimum = " << min << endl;
    cout << "Sum = " << sum << endl;

    return 0;
}
