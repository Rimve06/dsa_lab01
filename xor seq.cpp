#include<iostream>
using namespace std;
int main()
{
    long long arr[2],q;
    cin>>arr[0]>>arr[1]>>q;
    if(q>3)
    {
        q=q%3;
    }
      if(q<3&&q>0)  {cout<<arr[q-1];}
      else { // q == 0 or if q was normalized to 3
        cout << (arr[0] ^ arr[1]); // Output A XOR B
    }
}
