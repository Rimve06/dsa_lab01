#include<iostream>
#include<algorithm>
#include<vector>
#include<cmath>
#include<string>
using namespace std;
int divisor(int y,int &div)
{
    div=1;
    for(int i=1;i<=y/2;i++)
    {
        if(y%i==0)
        {
            div++;
        }
    }
    return div;
}

int prime(int x,int n,int &c)
{
    int found=1;
    for(int i=2;i<=sqrt(x);i++)
    {
        if(x%i==0)
        {
            found=0;
            break;
        }
    }
    if (found==1)
    {
        c++;
    }
    return c;
}


int loop(vector<int>&v,int n,char order,int c,int p,int div)
{
    int l=0;
    int z=0;
    for(int i=0;i<n;i++)
    {
       if(v[i]>1&&order=='c') {int x=v[i];c=prime(x,n,c);}
       if (order=='p')
       {
           int found=1;
          string str=to_string(v[i]);
          for(int j=0;j<str.size()/2;j++)
          {
              if(str[j]!=str[str.size()-1-j])
              {
                  found=0;
                  break;
              }
          }
          if(found==1)
          {
              p++;
          }
       }
       if(order=='d')
       {
           int y=v[i];
           div= divisor(y,div);
           if (div>l)
           {
               l=div;
               z=v[i];

           }
         else  if(div==l)
           {
               if(z<v[i])
               {
                   z=v[i];
               }
           }

       }


    }
   if (order=='c') {cout<<"The number of prime numbers : "<<c<<endl;}
   if (order=='p'){
    cout<<"The number of palindrome numbers : "<<p<<endl;
   }
   if (order=='d'){cout<<"The number that has the maximum number of divisors : "<<z;}
}

 int main()
 {
    int i,n;
    cin>>n;
    vector<int>v(n);
    for( i=0;i<n;i++)
    {
      cin>>v[i];
    }
    auto s=min_element(v.begin(),v.end());
    auto l=max_element(v.begin(),v.end());
   cout<<"The maximum number : "<<*l<<endl<<"The minimum number : "<<*s<<endl;
   char c='c',p='p',d='d';
   loop(v,n,c,0,0,0);
   loop(v,n,p,0,0,0);
   loop(v,n,d,0,0,0);


 }
