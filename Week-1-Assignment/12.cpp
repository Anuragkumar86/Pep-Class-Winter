#include <iostream>
using namespace std;

int main(){
    int n;
    cin >> n;
    int arr[100];
    for(int i=0;i<n;i++) cin >> arr[i];

    int water = 0;
    for(int i=1;i<n-1;i++){
        int lmax = arr[i], rmax = arr[i];
        for(int j=0;j<i;j++) if(arr[j]>lmax) lmax=arr[j];
        for(int j=i+1;j<n;j++) if(arr[j]>rmax) rmax=arr[j];
        water += (lmax<rmax?lmax:rmax) - arr[i];
    }

    cout << water;
    return 0;
}
