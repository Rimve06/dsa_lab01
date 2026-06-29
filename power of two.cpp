#include<iostream>
#include<cmath>
using namespace std;
int main()
{
    long long n;
    cin>>n;
    long double x;
    x=log(n)/log(2);
    const long double epsilon = 1e-9;
    if(fabs(x - round(x))<epsilon)
    {
        cout<<"YES";
    }
    else
    {
        cout<<"NO";
    }

}
