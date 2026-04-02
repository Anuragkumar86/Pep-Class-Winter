#include <iostream>
#include <vector>

using namespace std;

int main(){
    vector<int> arr{1,1,1,1,1,0,0,1,0,0,0,1,1,1};

    for(int i=0; i<arr.size(); i++){
        if(arr[i] == 0){
            cout<<"Place id empty at"<<i<<" you can place here";
        }
    }
    return 0;
}