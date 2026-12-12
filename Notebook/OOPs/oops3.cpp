#include <iostream>
#include <string>
using namespace std;

class Teacher{
private:
    double salary;
public:
    string name;
    string subject;
    string dept;
    
    Teacher();
};

 //scope resolution operator
 Teacher::Teacher(){
    cout<<"default constructor invoked outside the class !!";
 }

int main()
{
    Teacher obj1;

    return 0;
}