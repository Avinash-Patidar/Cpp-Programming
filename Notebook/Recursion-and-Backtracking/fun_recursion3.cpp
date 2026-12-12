#include <iostream>
using namespace std;

int sumN(int n);

int main()
{
    int n;
    cout<<"enter the value of n :";
    cin>>n;

    int sum=sumN(n);
    cout<<"sum is :"<<sum<<endl;

    return 0;
}

int sumN(int n)
{
    if(n==1)
    {
        return 1;
    }

   //sum(n)=sum(n-1)+n

//    int sumnm1=sumN(n-1);
//    int sumn=sumnm1+n;
//    return sumn;

   int sumn=sumN(n-1)+n;
   return sumn;

//    return sumN(n-1)+n;


}