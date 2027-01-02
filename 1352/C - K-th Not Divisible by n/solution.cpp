#include<iostream>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        long long n,k;
        cin>>n>>k;
        long long res=k;
        while((res-(res/n))!=k)
        {
            res=k+res/n;
            
        }
        cout<<res<<"
";
    }
}