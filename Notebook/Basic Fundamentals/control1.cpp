#include <iostream>
using namespace std;

int main()
{
 int number,i;
 cout<<"enter the number :";
 cin>>number;

 for(i=2;i<=number;i++)
 {
    if(number%i==0)
    {
        break;
    }
 }
    if(number==i)
    {
     cout<<"number is prime";
    }
    else
    {
     cout<<"number is non prime";
    }
 return 0;
}