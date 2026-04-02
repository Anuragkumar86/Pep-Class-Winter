#include <iostream>
using namespace std;

int main(){
    int n;
    cin >> n;
    int arr[100];
    for(int i=0;i<n;i++) cin >> arr[i];

    int count = 1;
    for(int i=1;i<n;i++){
        if(arr[i] == arr[i-1])
            count++;
        else{
            cout << arr[i-1] << " -> " << count << endl;
            count = 1;
        }
    }
    cout << arr[n-1] << " -> " << count;
    return 0;
}
