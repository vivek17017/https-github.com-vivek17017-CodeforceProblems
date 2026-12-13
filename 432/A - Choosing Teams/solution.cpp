#include<iostream>
using namespace std;
int main()
{
    int n,k;
    cin>>n>>k;
    int res=0;
    for(int i=0;i<n;i++)
    {
        int a;
        cin>>a;
        if((k+a)<=5)
        res++;
    }
    cout<<res/3;
}