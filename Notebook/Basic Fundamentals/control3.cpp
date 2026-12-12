#include <iostream>
using namespace std;

int main()
{
    char ch;
    cout<<"enter the character :";
    cin>>ch;
    if(ch>=97&&ch<=122)
    {
      cout<<"dial character is lowercase"<<endl;
    }
    else if(ch>=65&&ch<=90)
    {
      cout<<"dial character is uppercase"<<endl;
    }
    else
    {
        cout<<"you press another character";
    }
    return 0;

}