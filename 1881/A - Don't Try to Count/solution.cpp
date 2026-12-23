#include<iostream>
#include<string>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,m;
        cin>>n>>m;
        string x,s;
        cin>>x>>s;
        bool temp=false;
        int res=0;
        if(x.contains(s))
        cout<<res<<"
";
        else
        {
            do{
                x+=x;
                res++;
                if(x.contains(s))
                {
                    temp=true;
                    break;
                }
                
                
            }
            while(x.length()<2*s.length());
            if(temp)
            cout<<res<<"
";
            else
            cout<<"-1"<<"
";
        }
       
    }
}