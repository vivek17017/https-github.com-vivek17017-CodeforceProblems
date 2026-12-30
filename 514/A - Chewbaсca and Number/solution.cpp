#include<iostream>
using namespace std;
int main()
{
    long long x;
    cin>>x;
    string s="";
    while(x>9)
    {
        int t=x%10;
        if(9-t<t)
        t=9-t;
        s=to_string(t)+s;
        x/=10;
    }
    if(x!=9)
    {
        if(9-x<x)
        x=9-x;
        s=to_string(x)+s;
        
    }
    else
    {
        s=to_string(x)+s;
    }
    cout<<s;
}