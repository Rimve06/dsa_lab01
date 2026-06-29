#include<iostream>
using namespace std;
int main()
{
    long long a,b;
    cin>>a>>b;
    long long s=0,e=0,o=0;
    (a>b)?swap(a,b):void();
    for(long long i=a;i<=b;i++)
    {
        s+=i;
       (i%2==0)?e+=i:e;
       (i%2)?o+=i:o;

    }
    cout<<s<<endl<<e<<endl<<o;
}
#include<iostream>
using namespace std;
long sum(long a,long e,long b,int x)
{
    while(a<=b)
    {
        e+=a;
        a+=x;
    }
    return e;
}
void m()
{
    long long s, a,b;
    cin>>a>>b;
    long long e=0,o=0;
    (a>b)?swap(a,b):void();
  e = sum((a % 2 == 0) ? a : a + 1, e,b, 2); // Start from the first even number in the range

    // Calculate sum of odd numbers
    o = sum((a % 2 == 1) ? a : a + 1,o, b, 2); // Start from the first odd number in the range

   s=o+e;
   cout<<s<<endl<<e<<endl<<o;
}
