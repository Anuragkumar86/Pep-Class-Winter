#include <iostream>
using namespace std;

int main() {
    int n = 10;
    int index = 6;
    int num = 92;
    int arr[n] = {1, 2, 10, 7, 5,4,7,9,556,8};

    for(int i=0; i<n; i++){
        for(int j=i+1; j<n; j++){
            if(arr[j] < arr[i]){

                swap(arr[i], arr[j]);
            }
        }
    }
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }


    return 0;
}
