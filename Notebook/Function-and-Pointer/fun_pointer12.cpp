#include <iostream>
#include<vector>
using namespace std;

void table(int &n);

int main()
{
    int n;
    cout<<"enter the value of n:";
    cin>>n;
    cout<<"n(before calling)="<<n<<endl;
    table(n);
    cout<<"n(after calling)="<<n<<endl;

    return 0;
}

void table(int &n)
{
  n++;//n=n+1
  n=n+5;
}