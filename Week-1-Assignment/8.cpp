#include <iostream>
using namespace std;

int main(){
    int n,m;
    cin >> n >> m;
    int a[100], b[100];
    for(int i=0;i<n;i++) cin >> a[i];
    for(int i=0;i<m;i++) cin >> b[i];

    cout << "Union: ";
    for(int i=0;i<n;i++) cout << a[i] << " ";
    for(int i=0;i<m;i++){
        bool found=false;
        for(int j=0;j<n;j++)
            if(b[i]==a[j]) found=true;
        if(!found) cout << b[i] << " ";
    }

    cout << "\nIntersection: ";
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(a[i]==b[j]){
                cout << a[i] << " ";
                break;
            }
        }
    }
    return 0;
}
