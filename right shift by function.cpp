#include<iostream>
#include<vector>
using namespace std;
void shift(vector<long>&v,long x,long n,long i)
{
   int y=1;
   while(y<=x)
   {
       i=n-1;
      v.insert(v.begin()+0,v[i]) ;
      v.erase(v.begin()+i+1);
      i--;
      y++;
   }
    for(i=0;i<v.size();i++)
    {
        cout<<v[i]<<" ";
    }
}
int main()
{
    long x,i,n;
    cin>>n>>x;
    vector<long>v(n);
    for(i=0;i<n;i++)
    {
        cin>>v[i];
    }
    shift(v,x,n,i);

}
