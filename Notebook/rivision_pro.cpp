// #include <iostream>
// using namespace std;

// int main()
// {
//     int m,n;
//     cout<<"enter the number of rows(m) and column(n) :";
//     cin>>m>>n;
//     for(int i=0;i<m;i++)
//     {
//         for(int j=0;j<n;j++)
//         {
//             cout<<"*"<<" ";
//         }
//         cout<<endl;
//     }
//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main()
// {
//     for(int i=0;i<4;i++)
//     {
//         for(int j=0;j<4;j++)
//         {
//             cout<<(j+1)<<" ";
//         }
//         cout<<endl;
//     }
//     return 0;
// }


// #include <iostream>
// using namespace std;

// int main()
// {
//     for(int i=0;i<4;i++)
//     {
//       char ch='A';  
//       for(int j=0;j<4;j++)
//       {
//         cout<<ch<<" ";
//         ch++;
//       }
//       cout<<endl;
//     }
//     return 0;
// }


// #include <iostream>
// using namespace std;

// int main ()
// {
//     int num=1;
//     for(int i=0;i<3;i++)
//     {
//         for(int j=0;j<3;j++)
//         {
//          cout<<num<<" ";
//          num++;
//         }
//         cout<<"\n";
//     }
//     return 0;
// }


// #include <iostream>
// using namespace std;

// int main()
// {
//     char ch='A';
//     for(int i=0;i<3;i++)
//     {
//         for(int j=0;j<3;j++)
//         {
//          cout<<ch<<" ";
//          ch=ch+1;
//         }
//         cout<<endl;
//     }
//     cout<<"last value of character :"<<ch<<endl;
//     return 0;
// }


// #include <iostream>
// using namespace std;

// int main()
// {
//     for(int i=0;i<4;i++)
//     {
//         for(int j=0;j<=i;j++)
//         {
//             cout<<"*";
//         }
//         cout<<endl;
//     }
//     return 0;
// }
// #include <iostream>
// using namespace std;

// int main()
// {
//     for(int i=0;i<4;i++)
//     {
//         for(int j=0;j<=i;j++)
//         {
//             cout<<(i+1);
//         }
//         cout<<endl;
//     }
//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main()
// {
//     char ch='A';
//     for(int i=0;i<5;i++)
//     {
//         for(int j=0;j<=i;j++)
//         {
//            cout<<ch<<" ";
//         }
//         ch++;
//         cout<<endl;
//     }
//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main()
// {
//     for(int i=0;i<4;++i)
//     {
//         for(int j=0;j<=i;++j)
//         {
//             cout<<(j+1)<<" ";
//         }
//         cout<<endl;
//     }
//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main()
// {
//     for(int i=0;i<4;i++)
//     {
//         for(int j=i;j>=0;j--)
//         {
//          cout<<(j+1)<<" ";
//         }
//         cout<<"\n";
//     }
//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main()
// {
//     int num=1;
//     for(int i=0;i<4;i++)
//     {
//         for(int j=0;j<=i;j++)
//         {
//           cout<<num<<" ";
//           num++;
//         }
//         cout<<endl;
//     }
//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main()
// {
//     char ch='A';
//     for(int i=0;i<4;i++)
//     {
//         for(int j=0;j<=i;j++)
//         {
//           cout<<ch<<" ";
//           ch++;
//         }
//         cout<<endl;
//     }
//     cout<<"last character :"<<ch<<endl;
//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main()
// {
//     for(int i=0;i<4;i++)
//     {
//         char ch='A';
//         for(int j=i;j>=0;j--)
//         {
//            ch=ch+j;  
//            cout<<ch<<" ";
//            ch=ch-j;
//         }
//         cout<<"\n";
//     }
//     return 0;
// }

// change pattern

// #include <iostream>
// using namespace std;

// int main()
// {
//     for(int i=0;i<4;i++)
//     {
//         for(int space=0;space<i;space++)
//         {
//             cout<<" ";
//         }
//         for(int j=i;j<4;j++)
//         {
//             cout<<(i+1);
//         }
//         cout<<endl;
//     }
//     return 0;
// }


// #include <iostream>
// using namespace std;

// int main()
// {
//     int n=4;
//     for(int i=0;i<n;i++)
//     {
//        for(int space=0;space<i;space++)
//         {
//           cout<<" ";  
//         }
//        for(int j=0;j<(n-i);j++)
//         {
//           cout<<(i+1);
//         } 
//         cout<<endl;
//     }
//     return 0;
// }



// #include <iostream>
// using namespace std;

// int main()
// {
//     int n=4;
//     char ch='A';
//     for(int i=0;i<n;i++)
//     {
//        for(int space=0;space<i;space++)
//         {
//           cout<<" ";  
//         }
//        for(int j=0;j<(n-i);j++)
//         {
//           cout<<ch;
//         } 
//         cout<<endl;
//         ch++;
//     }
//     return 0;
// }


// #include <iostream>
// using namespace std;

// int main()
// {
//     int n=4;
//     for(int i=0;i<n;i++)
//     {
//         for(int space=0;space<(n-i-1);space++)
//         {
//             cout<<" ";
//         }
//         for(int j=0;j<(i+1);j++)
//         {
//          cout<<(j+1);
//         }
//         for(int k=i;k>0;k--)
//         {
//           cout<<k;
//         }
//         cout<<endl;
//     }
//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main()
// {
//     int n=4;
//     // upper part
//     for(int i=0;i<n;i++)
//     {
//         for(int space1=0;space1<(n-i-1);space1++)
//         {
//             cout<<" ";
//         }
//         cout<<"*";

//         if(i!=0)   
//         {
//           for(int space2=0;space2<(2*i-1);space2++)
//            {
//              cout<<" ";
//            }
//           cout<<"*";
//         }
//         cout<<endl;
//     }   
//     // lower part
//     for(int i=0;i<(n-1);i++)
//     {
//         for(int space1=0;space1<(i+1);space1++)
//         {
//          cout<<" ";
//         }
//         cout<<"*";
           
//         if(i!=(n-2))
//         {
//          for(int space2=0;space2<(n-(2*i+1));space2++)
//             {
//              cout<<" ";
//             }
//             cout<<"*";
//         }
//         cout<<endl;
//     }
//     return 0;
// }


// #include <iostream>
// using namespace std;

// int main()
// {
//     int n=4;
//     for(int i=0;i<n;i++)
//     {
//         for(int j=0;j<(i+1);j++)
//         {
//             cout<<"*";
//         }
//         for(int space=0;space<2*(n-i-1);space++)
//         {
//             cout<<" ";
//         }
//         for(int j=0;j<(i+1);j++)
//         {
//             cout<<"*";
//         }
//         cout<<"\n";
//     }

//     for(int i=0;i<n;i++)
//     {
//         for(int j=0;j<(n-i);j++)
//         {
//             cout<<"*";
//         }
//         for(int space=0;space<2*i;space++)
//         {
//             cout<<" ";
//         }
//         for(int j=0;j<(n-i);j++)
//         {
//             cout<<"*";
//         }
//         cout<<"\n";
//     }
//     return 0;
// }


// prime number

// #include <iostream>
// using namespace std;

// int main()
// {
//     int num;
//     cout<<"enter any number :";
//     cin>>num;
//     bool isprime=true;

//     for(int i=2;i*i<=num;i++)
//     {
//         if(num%i==0)
//         {
//          isprime=false;
//          break;
//         }
//     }

//     if(isprime==true)
//     {
//         cout<<num<<" is prime number!!";
//     }
//     else
//     {
//         cout<<num<<" is composite number!!";
//     }

//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main()
// {
//     int num;
//     cout<<"enter any number :";
//     cin>>num;
//     int i; 
//     for(i=2;i<=num;i++)
//     {
//         if(num%i==0)
//         {
//          break;
//         }
//     }

//     if(num==i)
//     {
//         cout<<num<<" is prime number!!";
//     }
//     else
//     {
//         cout<<num<<" is non-prime/composite number!!";
//     }

//     return 0;
// }
