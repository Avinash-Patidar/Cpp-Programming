#include <iostream>
using namespace std;

int fact(int n);

int main()
{
    int n;
    cout<<"enter the value of n :";
    cin>>n;

    int factorial1=fact(n);
    cout<<"factorial is :"<<factorial1<<endl;

    return 0;
}

int fact(int n)
{
if(n==0)
{
    return 1;
}

//fact(n)=fact(n-1)*n;

  int factorial=n*fact(n-1);
  return factorial;
}