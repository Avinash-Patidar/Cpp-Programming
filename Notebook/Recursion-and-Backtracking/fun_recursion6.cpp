#include <iostream>
using namespace std;

int_least32_t fib(int n);

int main()
{
    int n;
    cout<<"enter the value of n:";
    cin>>n;

    int nthTerm=fib(n);
    cout<<n<<" term is :"<<nthTerm<<endl;
    
    return 0;
}
int fib(int n)
{
    if(n==0||n==1)
    {
        return n;
    }
    //fib(n)=fib(n-1)+fib(n-2)

    int nthterm=fib(n-1)+fib(n-2);
    return nthterm;

}