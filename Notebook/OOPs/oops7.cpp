// #include <iostream>
// #include <string>
// using namespace std;

// class Student{
// public:
//     string name;
//     double *cgpaptr;

//     Student(string name,double cgpa)
//     {
//         this->name=name;
//         cgpaptr=new double;
//         *cgpaptr=cgpa;
//     }

//     Student(Student &obj1)
//     {
//         this->name=obj1.name;
//         this->cgpaptr=obj1.cgpaptr;//memory address
//     }

//     void getInfo()
//     {
//         cout<<"name :"<<name<<endl;
//         cout<<"cgpa :"<<*cgpaptr<<endl;
//     }
// };

// int main()
// {
//     Student obj1("prince1",9.2);
//     obj1.getInfo();

//     Student obj2(obj1);
//     *(obj2.cgpaptr)=9.7;

//     obj1.getInfo();

//     return 0;
// }


#include <iostream>
#include <string>
using namespace std;

class Student{
public:
    string name;
    double *cgpaptr;

    Student(string name,double cgpa)
    {
        this->name=name;
        cgpaptr=new double;
        *cgpaptr=cgpa;
    }

    Student(Student &obj1)
    {
        this->name=obj1.name;
        cgpaptr=new double;
        *cgpaptr=*(obj1.cgpaptr);//memory address
    }

    void getInfo()
    {
        cout<<"name :"<<name<<endl;
        cout<<"cgpa :"<<*cgpaptr<<endl;
    }
};

int main()
{
    Student obj1("prince",9.2);
    obj1.getInfo();

    Student obj2(obj1);
    *(obj2.cgpaptr)=9.7;
    obj2.name="avi";
    obj1.getInfo();
    obj2.getInfo();

    return 0;
}