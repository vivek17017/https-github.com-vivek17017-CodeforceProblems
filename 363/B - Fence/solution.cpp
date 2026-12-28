#include<iostream>
using namespace std;
int main()
{
    int n,k;
    cin>>n>>k;
    int arr[n];
    for(int i=0;i<n;i++)
    cin>>arr[i];
    int sum=0,win=0;
    for(int i=0;i<k;i++)
    win+=arr[i];
    sum=win;
    int index=1;
    for(int i=k;i<n;i++)
    {
        win=win+arr[i]-arr[i-k];
        if(sum>win)
        {
            sum=win;
            index=i-k+2;
        }
    }
    cout<<index;
}