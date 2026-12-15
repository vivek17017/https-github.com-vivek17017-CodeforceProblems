#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int x,y;
    if(n%2==0)
    {
        x=4;
        y=n-x;
        cout<<x<<" "<<y;
    }
    else
    {
        x=9;
        y=n-x;
        cout<<x<<" "<<y;
        
    }  
}