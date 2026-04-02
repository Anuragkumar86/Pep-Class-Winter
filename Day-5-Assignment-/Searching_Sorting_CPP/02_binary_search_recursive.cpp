#include <iostream>
using namespace std;
int bs(int a[],int l,int r,int x){
    if(l>r) return -1;
    int m=(l+r)/2;
    if(a[m]==x) return m;
    if(a[m]<x) return bs(a,m+1,r,x);
    return bs(a,l,m-1,x);
}
int main(){
    int n,x; cin>>n;
    int a[n]; for(int i=0;i<n;i++) cin>>a[i];
    cin>>x;
    cout<<bs(a,0,n-1,x);
}