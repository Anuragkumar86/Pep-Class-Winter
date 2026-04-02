#include <iostream>
using namespace std;

int main(){
    int n;
    cin >> n;
    int arr[100];
    for(int i=0;i<n;i++) cin >> arr[i];

    int maxRight = arr[n-1];
    cout << maxRight << " ";

    for(int i=n-2;i>=0;i--){
        if(arr[i] > maxRight){
            maxRight = arr[i];
            cout << arr[i] << " ";
        }
    }
    return 0;
}
