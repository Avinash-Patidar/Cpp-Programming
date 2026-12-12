#include <iostream>
using namespace std;

int main()
{
    int number;
    bool isPrime=true;
    cout<<"enter the number :";
    cin>>number;

    for(int i=2;i<=number-1;i++)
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
            cout<<"number is non peime"<<endl;
        }
    return 0;
}