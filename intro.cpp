#include <iostream>
#include<stdio.h>
#include<iomanip>
#include<string>
using namespace std;
int main() {
    //learn to print
  printf( "Hello World!\n");
  cout<<"hello world"<<endl;
  //data type and variables usage
  int num;
  num=15;
  cout<<"num="<<num<<endl;
  //user input
  int x;
  cout<<"Enter x=";
  cin>>x;
  cout<<"y="<<x+2;
  //operators
  int a,b;
  cout<<"enter a,b =";
  cin>>a>>b;
  cout<<"\nsum="<<a+b<<endl;
  //comparison
  cout<<(x>a)<<endl;
  //set precision
  float f=3.1456;
  cout<<fixed<<setprecision(3);
  cout<<f<<endl;
  cout<<defaultfloat;
  cout<<f<<endl;
  //concatenation 1
  string str1,str2,str;
  str1="hello ";
  str2="world";
  str=str1+str2;
  cout<<str<<endl;

  //concatenation 2
  string s;
  s=str1.append(str2);
  cout<<s<<endl;
  //swap
str1.swap(str2);
cout<<str1<<str2<<endl;
  //string size
  cout<<str.size()<<endl;
  //access string
 cout<<str[0];//any char of str
 cout<<str[str.size()-1];//last char
 printf("%c",str[0]);
 //string input
   cin.ignore();//clear buffer input
 string line;
 cout<<"Enter a line:";
 getline(cin,line);
 cout<<line<<endl;
 //checks string empty or not
 cout<<str.empty()<<endl;
  if(str.empty()!=1)
 {
     cout<<"not an empty string"<<endl;
 }
 //insert
 str.insert(6,"beautiful ");
 cout<<str<<endl;
 //erase
 str.erase(6,10);
 cout<<str<<endl;
 //replace
 str.replace(6,8,"universe");
 cout<<str<<endl;
 //extracting substring
 string s_str=str.substr(6,8);
 cout<<s_str<<endl;
 //find
 size_t pos = str.find("uni");
 cout<<pos<<endl;
 //pushback
 str.push_back('!');
    cout << str << std::endl;
 //popback
 str.pop_back();
 cout<<str<<endl;
 //find 1st occurrence
size_t posi = str.find_first_of("hell");
    cout << "First occurrence of hell: " << posi << endl;
    //find not 1st occurrence
    size_t po= str.find_first_not_of("zo");
    cout << "First non-abc character: " << str[po] << endl;
 //clear or erase string content
 str.clear();
 cout<<"\nafter clearing str: "<<str<<"size"<<str.size()<<endl;
 if(str.empty())
 {
     cout<<"empty string"<<endl;
 }
 //create ranges
 int r=r::iota(1,6);
 cout<<r;

  return 0;
}
