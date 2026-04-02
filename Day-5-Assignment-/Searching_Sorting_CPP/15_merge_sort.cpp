#include <iostream>
using namespace std;
void merge(int a[],int l,int m,int r){
    int i=l,j=m+1,k=0,b[r-l+1];
    while(i<=m && j<=r) b[k++]=a[i]<a[j]?a[i++]:a[j++];
    while(i<=m) b[k++]=a[i++];
    while(j<=r) b[k++]=a[j++];
    for(i=l,k=0;i<=r;i++,k++) a[i]=b[k];
}
void ms(int a[],int l,int r){
    if(l<r){
        int m=(l+r)/2;
        ms(a,l,m); ms(a,m+1,r);
        merge(a,l,m,r);
    }
}
int main(){
    int n; cin>>n;
    int a[n]; for(int i=0;i<n;i++) cin>>a[i];
    ms(a,0,n-1);
    for(int i=0;i<n;i++) cout<<a[i]<<" ";
}