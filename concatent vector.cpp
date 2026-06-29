#include<iostream>
#include<vector>
#include<ranges>
using namespace std;
void loop(vector<long>&v,long i,long n)
{
    while(i<n)
    {
        cin>>v[i];
        i++;
    }
}
void att(long i,long n,vector<long>&v1,vector<long>&v2)
{
    vector<long>v(v2);
    v.insert(v.end(),v1.begin(),v2.end());
    while(i<2*n)
    {
        cout<<v[i]<<" ";
        i++;
    }
}
int main()
{
    long n,i;
    cin>>n;
    vector<long>v1(n);
    vector<long>v2(n);
    vector<long>v(2*n);
    loop(v1,0,n);
    loop(v2,0,n);
    att(0,n,v1,v2);


}
