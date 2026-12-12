#include <iostream>
using namespace std;

void sum(int *a,int *b);

int main()
{
    int a,b;
    cout<<"enter the value of a and b :";
    cin>>a>>b;

    cout<<"value of a(bc) :"<<a<<"\nvalue of b(bc) :"<<b<<endl;
    sum(&a,&b);//argument,actual parameter
    cout<<"\nvalue of a(ac) :"<<a<<"\nvalue of b(ac) :"<<b<<endl;
    return 0;
}
void sum(int *a,int *b)//parameter,formal parameter
{
  (*a)++;//*(a)=(*a)+1
  (*b)++;//(*b)=(*b)+1
}