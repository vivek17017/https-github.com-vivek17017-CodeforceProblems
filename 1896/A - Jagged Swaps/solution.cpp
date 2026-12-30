#include<iostream>
#include<vector>
#include<set>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        vector<int>vec(n);
        bool check=true;
        set<int>s;
        for(int i=0;i<n;i++)
        {
            cin>>vec[i];
            if(vec[i]>n)
            check=false;
            s.insert(vec[i]);
        }
        if(check)
        {
            if(s.size()==n)
            {
                if(vec[0]==1)
                cout<<"YES";
                else
                cout<<"NO";
            }
            else
            cout<<"NO";
        }
        else
        {
            cout<<"NO";
        }
        cout<<"
";
    }
}