#include <iostream>
using namespace std;

int main()
{
    int number;
    bool isPrime=true;
    cout<<"enter the number :";
    cin>>number;

    for(int i=2;i*i<=number;i++)
    {
        if(number%i==0)
        {
            isPrime=false;
            break;
        }
    }

    if(isPrime==true)
    {
        cout<<"number is prime"<<endl;
    }
    else
    {
        cout<<"number is non prime"<<endl;
    }
    return 0;
}