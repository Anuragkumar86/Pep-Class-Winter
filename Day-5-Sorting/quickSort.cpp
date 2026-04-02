#include <iostream>
#include <vector>
using namespace std;

int partition(vector<int>& arr, int st, int end){
    int pivot = arr[st];
    int count = 0;

    for(int i=st+1; i<= end; i++){
        if(arr[i] <= pivot){
            count++;
        }
    }
    // cout<<"Pivot element: "<<arr[pivotIdx]<<endl;
    int pivotIdx = st + count;
    swap(arr[st], arr[pivotIdx]);

    int i=st;
    int j = end;

    while(i < pivotIdx && j > pivotIdx){
        while(i < pivotIdx && arr[i] <= arr[pivotIdx]){
            i++;
        }

        while(j > pivotIdx && arr[j] > arr[pivotIdx]){
            j--;
        }

        if(i < pivotIdx && j > pivotIdx){
            swap(arr[i++], arr[j--]);
        }
    }
    // cout<<"Pivot element: "<<arr[pivotIdx]<<endl;
    return pivotIdx;
}


void quickSort(vector<int>& arr, int st, int end){
    if(st >= end){
        return;
    }

    int pivotIdx = partition(arr, st, end);
    // cout<<"I am from QUICK-SORT";
    quickSort(arr, st, pivotIdx-1);
    quickSort(arr, pivotIdx +1, end);
}

int main() {
    int n = 10;
    vector<int> arr = {1, 2, 10, 7, 5,4,7,9,556,8};

    quickSort(arr, 0, n-1);

    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }

    return 0;
}
