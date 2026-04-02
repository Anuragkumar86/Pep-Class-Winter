#include <iostream>
using namespace std;

int main(){
    int n = 7;
    int arr[n] = {5,2,13,4,45,6,17};

    int min = INT32_MAX;
    int max = 0;

    for(int i=0; i<n; i++){
        if(arr[i] > max){
            max = arr[i];
        }
        if(arr[i] < min){
            min = arr[i];
        }
    }
    
    cout<<"Max: "<<max<<endl;
    cout<<"Min: "<<min<<endl;
    return 0;
}