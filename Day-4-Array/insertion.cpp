#include <iostream>
using namespace std;

int main() {
    int n = 10;
    int index = 6;
    int num = 92;
    int arr[n] = {1, 2, 10, 7, 5,4,7,9,556,8};

    n++;
    for(int i=n-1; i>= index; i--){
        arr[i] = arr[i-1];
    }
    arr[index] = num;

    cout<<"Index: "<<index<<endl;
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }

    


    return 0;
}
