#include <iostream>
using namespace std;


void printt(int n, int i)
{
    if (i == n+1){
        return;
    }
    cout<<i<<" ";

    printt(n, i+=1);
    
}


// int sum_digit(int n)
// {
//     if (n <= 0){
//         return 0;
//     }

//     int curr = n%10;

//     return curr + sum_digit(n/10);
    
// }

int main()
{
    int n = 123;

    // cout<<"sum of: "<<n<<" is: "<<sum_digit(n);
    // cout<<"sum of: "<<n<<" is: "<<printt(n);
    printt(n, 1);

    return 0;
}