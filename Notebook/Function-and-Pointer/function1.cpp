#include <iostream>
using namespace std;

void sumDigit(int number);

int main()
{
    int n;
    cout<<"enter the value of n :";
    cin>>n;

    sumDigit(n); 
    return 0;
}

void sumDigit(int number)
{
    int sum=0;
    while(number>0)
    {
    int lastDigit=number%10;
    number=number/10;

    sum=sum+lastDigit;
    cout<<"series of backward sum :"<<sum<<endl;
    }
   cout<<"total sum ="<<sum<<endl;
}