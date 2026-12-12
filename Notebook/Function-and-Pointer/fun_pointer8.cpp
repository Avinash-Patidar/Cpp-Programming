#include <iostream>
using namespace std;

int main()
{
    // int a=10;
    // int *ptr1=&a;

    // int b=20;
    // int *ptr2=&b;
    int *ptr1;
    int *ptr2=ptr1;

    cout<<ptr1<<endl;
    cout<<ptr2<<endl;

    cout<<"\n"<<ptr1-ptr2<<endl;


    return 0;
}