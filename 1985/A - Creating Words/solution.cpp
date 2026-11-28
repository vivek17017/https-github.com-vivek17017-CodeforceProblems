#include<iostream>
#include<string>
int main()
{
    int t;
    std::cin>>t;
    while(t--)
    {
        std::string a,b;
        std::cin>>a>>b;
        char temp=a[0];
        a[0]=b[0];
        b[0]=temp;
        std::cout<<a<<" "<<b<<std::endl;
    }
}