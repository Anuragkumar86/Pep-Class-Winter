#include <iostream>
using namespace std;

int main() {
    int n = 10;
    int index = 6;
    int num = 92;
    int arr[n] = {1, 2, 10, 7, 5,4,7,9,556,8};

    for(int i=1; i<n; i++){
        int key = arr[i];
        int j = i-1;

        while(j>=0 && arr[j] > key){
            arr[j+1] = arr[j];
            j--;
        }

        arr[j+1] = key;
    }


    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }


    return 0;
}
