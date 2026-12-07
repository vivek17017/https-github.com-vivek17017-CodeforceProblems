#include<iostream>
using namespace std;
int main()
{
    int y,w;
    cin>>y>>w;
    int c=y>=w?y:w;
    int num=0;
    for(int i=1;i<=6;i++)
    {
        if(i>=c)
        num++;
    }
    if(num==0)
    {
        cout<<"0/1";
    }
    else if(6%num==0)
    {
        cout<<"1/"<<6/num;
    }
    else if(num%2==0)
    {
        int a=num/2;
        cout<<a<<"/3";
    }
    else
    {
        cout<<num<<"/6";
    }
    
}