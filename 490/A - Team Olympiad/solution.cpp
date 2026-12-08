#include<iostream>
#include<vector>
#include <algorithm>
 
using namespace std;
int main()
{
    int n;
    cin>>n;
    vector<int>vec(n);
    vector<int>vec1;
    vector<int>vec2;
    vector<int>vec3;
    for(int i=0;i<n;i++)
    {
        cin>>vec[i];
        if(vec[i]==1)
        vec1.push_back(i+1);
        else if(vec[i]==2)
        vec2.push_back(i+1);
        else
        vec3.push_back(i+1);
    }
    int w=min({vec1.size(),vec2.size(),vec3.size()});
    if(w==0)
    cout<<w;
    else
    {
        cout<<w<<"
";
        for(int i=0;i<w;i++)
        {
            cout<<vec1[i]<<" "<<vec2[i]<<" "<<vec3[i]<<"
";
        }
    }
}