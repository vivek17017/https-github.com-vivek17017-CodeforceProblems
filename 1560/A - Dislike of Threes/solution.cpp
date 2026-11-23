#include<iostream>
int main()
{
    int n;
    std::cin>>n;
    int arr[n];
    int max=0;
    for(int i=0;i<n;i++)
    {
        std::cin>>arr[i];
        if(max<arr[i])
        max=arr[i];
        
    }
    int a[max+1];
    int num=1;
    for(int i=0;i<=max;i++)
    {
        while(num%3==0 || num%10==3)
        num++;
        a[i]=num;
        num++;
        
    }
    for(int i=0;i<n;i++)
    std::cout<<a[arr[i]-1]<<std::endl;
}