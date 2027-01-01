#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        vector<int>a(n);
        unordered_map<int,int>m;
        for(int i=0;i<n;i++)
        {
            cin>>a[i];  
            m[a[i]-i]++;
        }
        long long res=0;
        for(auto const& pair:m)
        {
            if(pair.second>0)
            {
                long long n=pair.second;
                res+=(n*(n-1)/2);
            }
        }
        cout<<res<<"
";
        
        
    }
}