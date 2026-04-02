#include <iostream>
using namespace std;
int main(){
    int n; cin>>n;
    int a[n],c[100]={0};
    for(int i=0;i<n;i++){ cin>>a[i]; c[a[i]]++; }
    for(int i=0;i<100;i++)
        while(c[i]--) cout<<i<<" ";
}