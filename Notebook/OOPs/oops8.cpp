// #include <iostream>
// #include <string>
// using namespace std;

// class Person{
// public:
//     string name;
//     int age;

//     Person(string name,int age)
//     {
//       cout<<"parent class constructor invoked !!" <<endl;
//       this->name=name;
//       this->age=age;
//     }
//     ~Person()
//     {
//       cout<<"parent class destructor invoked !!"<<endl;

//     }
// };

// class Student : public Person{
// public:
//     int roll_no;

//     Student(int roll_no,string name,int age) : Person(name,age)
//     {
//         cout<<"child class constructor invoked !!"<<endl;
//         this->roll_no=roll_no;
//     }    
    
//     ~Student()
//     {
//         cout<<"child class destructor invoked !!"<<endl;
//     }    
// }; 

// int main()
// {
//     Student obj1(1234,"apple",22);
//     // cout<<"name :"<<obj1.name<<endl;

//     return 0;
// }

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
    
//     ~Student()
//     {
//         cout<<"destructor invoked!!";
//         delete cgpaptr;
//     }
//     void getInfo()
//     {
//         cout<<"name :"<<name<<endl;
//         cout<<"cgpa :"<<*cgpaptr<<endl;
//     }
// };
// int main()
// {
//     Student obj1("apple",9.2);
//     obj1.getInfo();
//     return 0;
// }


// #include <iostream>
// #include <string>
// using namespace std;

// class Person{
// public:
//     string name;
//     int age;
//     int roll_no;
//     double salary;

//     Person(string name,int age)
//     {
//       this->name=name;
//       this->age=age;
//     }
//     Person()
//     {
//       cout<<"default constructor invoked!!";
//     }
//     Person(int roll_no,double salary)
//     {
//       this->roll_no=roll_no;
//       this->salary=salary;
//     }

//     void getInfo()
//     {
//         cout<<"name :"<<name<<endl;
//         cout<<"age :"<<age<<endl;
//     }
// };
// int main()
// {
//     // Person obj1;
//     // Person obj1(1234,25000.00);
//     Person obj1("apple",22);
//     obj1.getInfo();
//     return 0;
// }

// #include <iostream>
// using namespace std;
// class Person{
// public:
//     int num;
//     int age;
//     double salary;

//     void getInfo()
//     {
//       cout<<"inside class!!";  
//     }
//     void getInfo(int num)
//     {
//        this->num=num; 
//     }
//     void getInfo(int age,double salary)
//     {
//        this->age=age;
//        this->salary=salary; 
//     }
// };
// int main()
// {
//     Person obj1;
//     obj1.getInfo();
//     obj1.getInfo(20);
//     obj1.getInfo(22,25000.00);

//     return 0;
// }


// #include <iostream>
// using namespace std;
// class Person{
// public:
//     void sample()
//     {
//      cout<<"parent class!!";
//     }
// };
// class Student : public Person{
// public:
//     void sample()
//     {
//       cout<<"child class!!";  
//     }    
// };
// int main()
// {
//     // Person obj1;
//     Student obj1;
//     obj1.sample();
//     return 0;
// }



// #include <iostream>
// using namespace std;
// class Person{
// public:
//     virtual void sample()
//     {
//      cout<<"parent class!!";
//     }
// };
// class Student : public Person{
// public:
//     void sample()
//     {
//       cout<<"child class!!";  
//     }    
// };
// int main()
// {
//     // Person obj1;
//     Student obj1;
//     obj1.sample();
//     return 0;
// }


// #include <iostream>
// using namespace std;
// class Shape{
// public:
//     string name;
//     int size;

//     Shape(string name,int size){
//        cout<<"parent class constructor invoked!!\n";
//        this->name=name;
//        this->size=size;
//     }

//     virtual void draw()=0;
//     virtual void paint()=0;
//     void getInfo()
//     {
//         cout<<"name :"<<name<<endl;
//         cout<<"size :"<<size<<endl;
//     }
// };
// class Circle : public Shape{
// public:
//     Circle(string name,int size) : Shape(name,size){
//       cout<<"child class constructor invoked!!\n";
//     }
//     void paint()
//     {
//         cout<<"paint circle!!\n";
//     }
//     void draw()
//      {
//       cout<<"drawing circle!!"<<endl;
//      }
// };
// int main()
// {
//     Circle obj1("apple",20);
//     obj1.draw();
//     obj1.paint();
//     obj1.getInfo();
//     return 0;
// }


#include <iostream>
using namespace std;
class Person{
public:
    string name;    
    int age;
    Person(string name,int age)
    {
        this->name=name;
        this->age=age;
    }
};
class Student : public Person{
public:
    int roll_no;
    Student(int roll_no,string name,int age):Person(name,age)
    {
       this->roll_no=roll_no;
    }
};
class Teacher : public Person{
public:
    string subject;
    Teacher(string subject,string name,int age):Person(name,age)
    {
       this->subject=subject;
    }
};
class GradStudent : public Student{
public:
    string researchArea;
    GradStudent(string researchArea,int roll_no,string name,int age):Student(roll_no,name,age)
    {
      this->researchArea=researchArea;
    }
    
    void getInfo()
    {
        cout<<"Research area :"<<researchArea<<endl;
        cout<<"roll number :"<<roll_no<<endl;
        cout<<"name :"<<name<<endl;
        cout<<"age :"<<age<<endl;
    }
};
class TchingA : public Student,public Teacher{
public:
    TchingA(int roll_no,string name,int age,string name1,int age1,string subject):Student(roll_no,name,age),Teacher(subject,name1,age1)
    {
      cout<<"HYBRID INHERITANCE!!\n";
    }
    void getInfo()
    {
        cout<<"roll number :"<<roll_no<<endl;
        cout<<"name :"<<name<<endl;
        cout<<"age :"<<age<<endl;
        cout<<"subject :"<<subject<<endl;
    }
};

int main()
{
    // GradStudent obj1("quantum physics",456,"prince",23);
    TchingA obj2(123,"avi",22,"apple",23,"c++");
    obj2.getInfo();
    return 0;
}