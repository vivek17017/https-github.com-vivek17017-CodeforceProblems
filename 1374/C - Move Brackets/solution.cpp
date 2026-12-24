#include<iostream>
#include<stack>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        string str;
        cin>>str;
        stack<char>s;
        s.push(str[0]);
        for(int i=1;i<n;i++)
        {
            if(str[i]==')')
            {
                if(!s.empty()&&s.top()=='(')
                {
                    s.pop();
                }
                else
                s.push(')');
            }
            else
            {
                s.push('(');
            }
        }
        cout<<s.size()/2<<"
";
        
    }
    
}