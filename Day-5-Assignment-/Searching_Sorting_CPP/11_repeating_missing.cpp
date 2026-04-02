#include <iostream>
using namespace std;
int main(){
    int n; cin>>n;
    int a[n],freq[n+1]={0};
    for(int i=0;i<n;i++){ cin>>a[i]; freq[a[i]]++; }
    for(int i=1;i<=n;i++){
        if(freq[i]==0) cout<<"Missing="<<i<<" ";
        if(freq[i]>1) cout<<"Repeating="<<i;
    }
}