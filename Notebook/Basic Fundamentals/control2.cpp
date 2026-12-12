#include <iostream>
using namespace std;

int main()
{
    char ch;
    cout<<"enter the character :";
    cin>>ch;
    if(ch>='a'&&ch<='z')
    {
      cout<<"dial character is lowercase"<<endl;
    }
    else if(ch>='A'&&ch<='Z')
    {
      cout<<"dial character is uppercase"<<endl;
    }
    else
    {
        cout<<"you press another character";
    }
    return 0;

}