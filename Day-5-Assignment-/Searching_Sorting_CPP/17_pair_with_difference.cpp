#include <iostream>
#include <cmath>
using namespace std;
int main(){
    int n,d; cin>>n;
    int a[n]; for(int i=0;i<n;i++) cin>>a[i];
    cin>>d;
    for(int i=0;i<n;i++)
        for(int j=i+1;j<n;j++)
            if(abs(a[i]-a[j])==d)
                cout<<a[i]<<" "<<a[j]<<endl;
}