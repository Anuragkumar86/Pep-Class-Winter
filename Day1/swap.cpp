#include <iostream>
using namespace std;

int main(){
    int a = 25;
    int b= 30;

    a = a+b;
    b = a-b;
    a = a-b;

    cout<<"value of a: "<<a<<endl;
    cout<<"value of b: "<<b;
    return 0;
}