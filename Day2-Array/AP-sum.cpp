#include <iostream>
using namespace std;
#include <vector>
#include <algorithm>

int main(){
    
    int a = 20;
    int d = 6;
    int n = 9;

    int sum = (n * (2*a + ((n-1)* d))) / 2;

    cout<<"Sum of "<<n<<"th series of AP is: "<<sum;
    
    return 0;
}