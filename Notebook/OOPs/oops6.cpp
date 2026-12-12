// #include <iostream>
// #include <string>
// using namespace std;

// class Student{
// public:
//     string name;
//     double cgpa;

//     Student(string name,double cgpa)
//     {
//         this->name=name;
//         this->cgpa=cgpa;
//     }
// };
// int main()
// {
//     Student obj1("prince",9.2);
//     Student obj2(obj1);
//     cout<<"name for obj2 :"<<obj2.name<<endl;

//     return 0;
// }

// #include <iostream>
// #include <string>
// using namespace std;

// class Student{
// public:
//     string name;
//     double cgpa;

//     Student(string name,double cgpa)
//     {
//         this->name=name;
//         this->cgpa=cgpa;
//     }

//     Student(Student &obj1)
//     {
//         this->name=obj1.name;
//         this->cgpa=obj1.cgpa;
//     }
// };
// int main()
// {
//     Student obj1("prince1",9.2);
//     Student obj2(obj1);
//     cout<<"name for obj2 :"<<obj2.name<<endl;

//     return 0;
// }