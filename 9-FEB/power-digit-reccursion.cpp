#include <iostream>
using namespace std;

int power(int n, int pow)
{
    if (pow == 0){
        return 1;
    }

    // cout<<"pow: "<<pow<<endl;

    return n * power(n, pow-=1);
    
}

int main()
{
    int n = 2;

    cout<<"Power of: "<<n<<" is: "<<power(n, 5);

    return 0;
}