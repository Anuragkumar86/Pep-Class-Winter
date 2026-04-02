#include <iostream>
using namespace std;
int main(){
    int n,t; cin>>n;
    int a[n]; for(int i=0;i<n;i++) cin>>a[i];
    cin>>t;
    for(int i=0;i<n;i++)
        for(int j=i+1;j<n;j++)
            for(int k=j+1;k<n;k++)
                for(int l=k+1;l<n;l++)
                    if(a[i]+a[j]+a[k]+a[l]==t)
                        cout<<a[i]<<" "<<a[j]<<" "<<a[k]<<" "<<a[l]<<endl;
}