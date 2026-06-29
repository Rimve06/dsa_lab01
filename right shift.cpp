#include<iostream>
#include<vector>
using namespace std;
int main()
{
    long x,i, n;
    cin>>n>>x;
    vector<long >a(n);
    for(i=0;i<n;i++)
    {
        cin>>a[i];
    }
    int y=1;
   while(y<=x)
   {
       i=n-1;
      a.insert(a.begin()+0,a[i]) ;
      a.erase(a.begin()+i+1);
      i--;
      y++;
   }
    for(i=0;i<a.size();i++)
    {
        cout<<a[i]<<" ";
    }

}
