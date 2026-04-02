#include<iostream>
#include<vector>
using namespace std;

void printt(vector<int> arr, int i){
    // int i = 0;
    if(i>=arr.size()){
        return;
    }

    // cout<<arr[i]<<" ";
    
    printt(arr, ++i);
    
    cout<<arr[i]<<" ";

    

}

int main(){
    int n;
    cin>>n;

    vector<int> arr(n);
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }

    printt(arr, 0);
}