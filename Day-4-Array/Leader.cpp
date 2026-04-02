#include <iostream>
using namespace std;

int main() {
    int n = 6;
    int arr[n] = {1, 2, 10, 7, 5,4};
    int maxi = arr[0];
    int index = -1;
    for(int i=1; i<n; i++){
        if(arr[i] > maxi){
            maxi = arr[i];
            index = i;
        }
    }

    for(int i=index; i<n-1; i++){
        arr[i] = arr[i+1];
    }
    arr[n-1] = maxi;

    cout<<"Index: "<<index<<endl;
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }


    return 0;
}
