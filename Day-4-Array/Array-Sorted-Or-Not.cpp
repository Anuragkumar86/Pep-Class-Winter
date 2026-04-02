#include <iostream>
using namespace std;
bool isSorted(int arr[], int n){
    for(int i=1; i<n; i++){
        if(arr[i] < arr[i-1]){
            return false;
        }
    }
    return true;
}

int main() {
    int n = 7;
    // int arr[7] = {34,65,67,3,456,7,6};
    int arr[7] = {1,2,3,4,5,6,7};

    if(isSorted(arr, n)){
        cout<<"Array is sorted";
    }
    else{
        cout<<"Array is not sorted";

    }
    return 0;
}
