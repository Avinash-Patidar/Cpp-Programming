#include <iostream>
#include <string>
using namespace std;

class Teacher{
public:    
    string name;
    string dept;
    string subject;
    double salary;

    void changedept(string newdept)
    {
      dept=newdept;
    }


    void getInfo()
    {   
     cout<<"your name :"<<name<<endl;
     cout<<"your department :"<<dept<<endl;
     cout<<"your subject :"<<subject<<endl;
     cout<<"your salary :"<<salary<<endl;
    }
};

int main()
{
    Teacher obj1;

    obj1.name="avinash";
    obj1.dept="CSE";
    obj1.subject="c++";
    obj1.salary=25000.00;

    // cout<<"your name :"<<obj1.name<<endl;
    // cout<<"your department :"<<obj1.dept<<endl;
    // cout<<"your subject :"<<obj1.subject<<endl;
    // cout<<"your salary :"<<obj1.salary<<endl;

    // obj1.changedept("ECE");
    // cout<<"your department :"<<obj1.dept<<endl;
    
    obj1.getInfo();

    return 0;
}