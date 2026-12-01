#include<iostream>
#include<string>
using namespace std;
int main()
{
    int t;
    cin>>t;
    string c="codeforces";
    while(t--)
    {
        string s;
        cin>>s;
        int res=0;
        for(int i=0;i<10;i++)
        {
            if(s[i]!=c[i])
            res++;
        }
        cout<<res<<"
";
    }
    
}