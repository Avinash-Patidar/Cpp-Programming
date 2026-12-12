#include <iostream>
using namespace std;

int main()
{
    int age=22;
    int *ptr=&age;
    int **pptr=&ptr;

    //address
    cout<<&age<<endl;
    cout<<ptr<<endl;
    cout<<*pptr<<endl;
    cout<<"\n";
    cout<<&ptr<<endl;
    cout<<pptr<<endl;
    cout<<"\n";
    cout<<&pptr<<endl;
    cout<<"\n";

    //value
    cout<<age<<endl;
    cout<<*ptr<<endl;
    cout<<**pptr<<endl;
    return 0;
}