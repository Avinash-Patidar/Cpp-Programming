// #include <iostream>
// #include <string>
// using namespace std;

// class Teacher{
// private:
//     double salary;
// public:
//     string name;
//     string subject;
//     string dept;

//     Teacher(string name,string subject,string dept,double salary)
//     {
//       this->name=name;
//       this->subject=subject;
//       this->dept=dept;
//       this->salary=salary;
//     }    
    
//     void getInfo()
//     {
//         cout<<"name:"<<name<<endl;
//         cout<<"salary:"<<salary<<endl;
//     }
// };
// int main()
// {
//     Teacher obj1("avinash","c++","CSE",10000.00),obj2("apple","c","ECE",5000.00);
//     obj1.getInfo();
//     cout<<"name of other object :"<<obj1.name<<endl;
//     cout<<"name of other object :"<<obj2.name<<endl;
//     obj2.getInfo();

//     return 0;
// }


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

    Teacher(string name,string subject,string dept,double salary);

    void getInfo()
    {
        cout<<"name:"<<name<<endl;
        cout<<"salary:"<<salary<<endl;
    }
};

    Teacher::Teacher(string name,string subject,string dept,double salary)
    {
      this->name=name;
      this->subject=subject;
      this->dept=dept;
      this->salary=salary;
    }    
    
int main()
{
    Teacher obj1("avinash","c++","CSE",10000.00),obj2("apple","c","ECE",5000.00);
    obj1.getInfo();
    cout<<"name of other object :"<<obj1.name<<endl;
    cout<<"name of other object :"<<obj2.name<<endl;
    obj2.getInfo();

    return 0;
}