#include <iostream>
using namespace std;

void reverse(string s, string& temp, int i){
{
    if(i<0){
        return;
    }

    // cout<<temp<<endl;
    temp = temp + s[i];
    reverse(s, temp, i=i-1);
    
}
}

int main()
{
    string s = "ANURAG";
    string temp = "";

    reverse(s, temp, s.length()-1);

    cout<<temp;

    // return 0;
}