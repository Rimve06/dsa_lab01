#include<iostream>
#include<string>
using namespace std;
enum light
{
    red,
    yellow,
    green
};
void print(light l,string L)
{
    switch(l)
    {
    case red:
        cout<<"STOP!";
        break;
    case green:
        cout<<"Go->>";
        break;
    case yellow:
        cout<<"Caution...";
        break;
    default:
        cout<<"Invalid state";

            }
}
int main()
{
    string L;
    cout<<"Enter light status: ";
    cin>>L;
    light l;
if (L == "red") l = red;
else if (L == "yellow") l = yellow;
else if (L == "green") l = green;
else {
    cout << "Invalid input";
    return 1; // or handle the error appropriately
}
print(l, L);

}
