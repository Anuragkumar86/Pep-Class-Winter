#include <iostream>
#include <cmath>
using namespace std;
int main(){
    int n,t; cin>>n;
    int a[n]; for(int i=0;i<n;i++) cin>>a[i];
    cin>>t;
    int best=a[0]+a[1]+a[2];
    for(int i=0;i<n;i++)
        for(int j=i+1;j<n;j++)
            for(int k=j+1;k<n;k++){
                int s=a[i]+a[j]+a[k];
                if(abs(t-s)<abs(t-best)) best=s;
            }
    cout<<best;
}