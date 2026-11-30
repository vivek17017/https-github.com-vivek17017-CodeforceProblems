#include<iostream>
#include<string>
using namespace std;
 
void cards(int t)
{
    while(t--)
    {
        string card;
        cin>>card;
        if(card[0]=='a')
        cout<<"YES";
        else if(card[1]=='b')
        cout<<"YES";
        else if(card[2]=='c')
        cout<<"YES";
        else
        cout<<"NO";
        cout<<endl;
    }
}
 
int main()
{
    int t;
    cin>>t;
    cards(t);
}
 