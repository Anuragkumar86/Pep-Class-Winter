#include<iostream>
#include<vector>
using namespace std;
int main(){

    vector<int> v = {5,6,7,0,6,0,5,3,6,78,0,8,6,5,8,0};
    vector<int> ans(v.size());
    int count = 0;
    for(int i=0; i<v.size(); i++){
        if(v[i] == 0){
            count++;
        }
    }
    cout<<count<<endl;
    int j = 0;
    for(int i=0; i<v.size(); i++){
        if(v[i] != 0){
            ans[j++] = v[i];
        }
        // cout<<"Start"<<endl;
    }
    
    for(int i=v.size()-count ; i<v.size(); i++){
        ans[i] = 0;
    }

    for(int i=0; i<ans.size(); i++){
        cout<<ans[i]<<" ";
    }

    return 0;
}