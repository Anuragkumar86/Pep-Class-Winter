#include <iostream>
#include <vector>
using namespace std;

int main() {

    vector<int> arr = {3, 5, 7, 9, 10, 90, 100, 130, 140, 160, 170, 280, 360, 467,567,674,765,875,908,1000, 1100};
    int element = 771;

    int st = 0;
    int end = 1;

    while(end < arr.size() && arr[end] < element){
        st = end;
        end = 2*end;
    }

    if(end >= arr.size()){
        end = arr.size()-1;
    }

    int index = -1;

    while(st <= end){
        int mid = st + (end - st)/2;

        if(arr[mid] == element){
            index = mid;
            break;
        }

        else if(element > arr[mid]){
            st = mid+1;
        }
        else{
            end = mid-1;
        }
        
    }

    if(index != -1){
        cout<<"Element found at index "<<index<<endl;
    }
    else{
        cout<<"Element Not found"<<endl;

    }

    return 0;
}
