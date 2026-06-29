#include<iostream>
#include<string>
using namespace std;
struct emp
{
   string name;
   int id;
   float salary;
};
void print(emp e)
{
    cout<<"NAME: "<<e.name<<endl<<"ID: "<<e.id<<endl<<"SALARY: "<<e.salary<<endl;
}
int main()
{
    int n;
    printf("Enter employee number: ");
    cin>>n;
    emp employee[n+1];
     cin.ignore() ;
    int i;

    for(i=1;i<=n;i++)
   {
     printf("Enter %d No. employee's details:\n",i) ;
     printf("Enter name: ");

     getline(cin,employee[i].name);
     printf("Enter id: ");
     cin>>employee[i].id;
     cout<<"Salary: ";
     cin>>employee[i].salary;
      cin.ignore() ;

   }
   cout<<"Employee database:\n\n"<<endl;
   for(i=1;i<=n;i++)
   {   printf("Employee No.%d :\n",i);
       print(employee[i]);
   }
}
