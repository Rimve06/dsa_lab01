#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int calc(vector<int>&v,int i,int c,int n)
{
    while(i<n)
    {
        int co=count(v.begin()+i,v.end(),v[i]);
        if(co<=1)
        {c++;}
        i++;
    }
    return c;
}

int main()
{
    int n,i=0;
    cin>>n;
    vector<int>v(n);
    while(i<n)
    {
        cin>>v[i];
        i++;
    }
    cout<<calc(v,0,0,n);
}
