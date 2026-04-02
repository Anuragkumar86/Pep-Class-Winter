#include <iostream>
using namespace std;

// void printt(int n)
// {
//     if (n == 0){
//         return;
//     }
//     cout<<n<<" ";

//     printt(n-1);
    
// }


int fact(int n)
{
    if (n == 1){
        return 1;
    }

    return n* fact(n-1);
    
}

int main()
{
    // int n = 25;
    // int fact = 1;
    // for(int i=1; i<=n; i++){
    //     fact *= i;
    // }

    // cout<<"Factorial of "<<n<<" is: "<<fact;
    // printt(10);
    int n = 5;

    cout<<"Factial of: "<<n<<" is: "<<fact(n);

    return 0;
}