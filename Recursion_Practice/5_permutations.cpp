#include <iostream>
using namespace std;

void swap(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

void permute(int arr[], int start, int n) {
    if (start == n) {
        for (int i = 0; i < n; i++)
            cout << arr[i] << " ";
        cout << endl;
        return;
    }

    for (int i = start; i < n; i++) {
        swap(arr[start], arr[i]);
        permute(arr, start + 1, n);
        swap(arr[start], arr[i]);
    }
}

int main() {
    int n;
    cout << "Enter size of array: ";
    cin >> n;

    int arr[n];
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    cout << "Permutations:\n";
    permute(arr, 0, n);

    return 0;
}
