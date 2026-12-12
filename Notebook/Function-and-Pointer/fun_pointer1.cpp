#include <iostream>
using namespace std;

int main()
{
    int age=22;
    int *ptr=&age;
    //address
    cout<<&age<<endl;
    cout<<ptr<<endl;
     
    //value
    cout<<age<<endl;
    cout<<*ptr<<endl;
    cout<<*(&age)<<endl;

    return 0;
}