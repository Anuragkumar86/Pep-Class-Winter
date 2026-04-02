#include <iostream>
using namespace std;

int main() {
    int n = 10;
    int index = 6;
    int num = 92;
    int arr[n] = {1, 2, 10, 7, 5,4,7,9,556,8};
    // int arr[n] = {64,25,12,22,11};

    for(int i=0; i<n; i++){
        int minIdx = i;
        for(int j=i+1; j<n; j++){
            if(arr[j] < arr[minIdx]){
                minIdx = j;
            }
        }
        if(minIdx != -1){
            swap(arr[i], arr[minIdx]);
        }
    }

    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }

    return 0;
}
