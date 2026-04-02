#include <iostream>
using namespace std;

void findSubsets(int arr[], int n, int index, int sum, int target) {
    if (index == n) {
        if (sum == target)
            cout << "Found subset with sum " << target << endl;
        return;
    }

    findSubsets(arr, n, index + 1, sum + arr[index], target);
    findSubsets(arr, n, index + 1, sum, target);
}

int main() {
    int n, target;
    cout << "Enter size of array: ";
    cin >> n;

    int arr[n];
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    cout << "Enter target sum: ";
    cin >> target;

    findSubsets(arr, n, 0, 0, target);

    return 0;
}
