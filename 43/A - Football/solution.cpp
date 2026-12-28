#include<iostream>
#include<unordered_map>
#include<string>
using namespace std;
int main()
{
    int n;
    cin>>n;
    unordered_map<string,int>m;
    while(n--)
    {
        string s;
        cin>>s;
        m[s]++;
    }
    int v=0;
    string res;
    for (const auto& pair : m) {
        if(pair.second>v)
        {
            v=pair.second;
            res=pair.first;
        }
    }
    cout<<res;
    
}