#include <iostream>
using namespace std;

int main(){
    int n;
    cin >> n;
    int arr[100];
    for(int i=0;i<n;i++) cin >> arr[i];

    int c0=0,c1=0,c2=0;
    for(int i=0;i<n;i++){
        if(arr[i]==0) c0++;
        else if(arr[i]==1) c1++;
        else c2++;
    }

    int i=0;
    while(c0--) arr[i++] = 0;
    while(c1--) arr[i++] = 1;
    while(c2--) arr[i++] = 2;

    for(int i=0;i<n;i++) cout << arr[i] << " ";
    return 0;
}
