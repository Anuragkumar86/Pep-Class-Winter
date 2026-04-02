#include <iostream>
using namespace std;
#include <vector>
#include <algorithm>

int main(){
    vector<int> arr{1,3,45,7,56,79,58};

    sort(arr.begin(), arr.end());
    cout<<"Second largest number is: "<<arr[arr.size()-2];
    return 0;
}