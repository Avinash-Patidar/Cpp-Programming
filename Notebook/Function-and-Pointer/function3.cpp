#include <iostream>
using namespace std;

int factorial(int n);

int main()
{
    int n,r;
    cout<<"enter the value of n and r :";
    cin>>n>>r;

    int fact_n=factorial(n);
    int fact_r=factorial(r);
    int fact_nmr=factorial(n-r);

    int total=(fact_n/(fact_r*fact_nmr));
    cout<<"answer is :"<<total<<endl;

    return 0;
}

int factorial(int n)
{
    int fact=1;
    for(int i=1;i<=n;i++)
    {
        fact=fact*i;
    }
    return fact;
}
