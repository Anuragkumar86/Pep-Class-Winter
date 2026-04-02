#include <iostream>
#include <vector>
#include <unordered_map>
#include <set>
#include <algorithm>
using namespace std;

int main(){
    int n = 9;
    int arr[n] = {5,2,13,4,45,6,4,17,13};
    set<int> ans;
    unordered_map<int, int> um;

    for(int i=0; i<n; i++){
        um[arr[i]]++;
    }

    for(int i=0; i<n; i++){
        if(um[arr[i]] > 1){
            ans.insert(arr[i]);
        }
    }
    
    
    for(int i: ans){
        cout<<i<<" ";
    }
    
    cout<<"size: "<<um.size();
    return 0;
}