#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
void loop(vector<int>&v,char order,int n)
{
    for(int k=0;k<n;k++)
    {
        if(order=='i')
        {
            cin>>v[k];
        }
        else if (order=='o')
        {
            cout<<v[k]<<" ";
        }
    }
}
void filter(vector<int>&v,int n)
{
    for(int i=0;i<n;i++)
    {
      if (v[i]==0)
      {
          v.push_back(0);
          v.erase(v.begin()+i);
          for(int j=i+1;j<n;j++)
          {
             if(v[j]!=0)
             {
                 i--;
                 break;
             }
          }
          }
    }
}
int main()
{
    int n;
    cin>>n;
    vector<int>v(n);
    char i='i',o='o';
    loop(v,i,n);
    filter(v,n);
    loop(v,o,n);

}
