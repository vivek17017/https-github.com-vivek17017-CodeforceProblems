#include<iostream>
int main()
{
    int t;
    std::cin>>t;
    while(t--)
    {
        int a,b,c;
        std::cin>>a>>b>>c;
        if(a>b)
        std::cout<<"First";
        else if(a<b)
        std::cout<<"Second";
        else
        {
            if(c%2!=0)
            std::cout<<"First";
            else
            std::cout<<"Second";
        }
        std::cout<<std::endl;
    }
}