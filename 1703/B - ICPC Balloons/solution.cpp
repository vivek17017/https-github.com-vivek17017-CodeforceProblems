#include<iostream>
#include<string>
#include<unordered_map>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int res=0;
        int n;
        cin>>n;
        string s;
        cin>>s;
        unordered_map<int,int>m;
        for(int i=0;i<s.length();i++)
        {
            m[s[i]]++;
            if(m[s[i]]==1)
            res+=2;
            else
            res++;
        }
        cout<<res<<"
";
    }
    
}