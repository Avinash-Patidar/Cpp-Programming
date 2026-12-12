// #include <iostream>
// using namespace std;
// float print_hello();

// int main()
// {
//     float value=print_hello();
//     cout<<"return value is :"<<value<<endl;
//     return 0;
// }

// float print_hello()
// {
//     cout<<"hello avinash what are you doing now!!"<<endl;
//     return 1.5;
// }

// #include <iostream>
// using namespace std;
// int fact(int n);

// int main()
// {
//     int n;
//     cout<<"enter the value of n :";
//     cin>>n;
//     int f1=fact(n);
//     cout<<"factorial of "<<n<<" is="<<f1<<endl;

//     return 0;
// }

// int fact(int n)
// {
//  int fact=1;
//  for(int i=1;i<=n;i++)
//  {
//     fact=fact*i;
//  }
//  return fact;
// }


// #include <iostream>
// using namespace std;
// int comparison(int a,int b);
// int main()
// {
//     int a,b;
//     cout<<"enter the value of a and b :";
//     cin>>a>>b;

//     int maximum=comparison(a,b);
//     cout<<maximum<<" is greatest"<<endl;
//     return 0;
// }

// int comparison(int a,int b)
// {
//     if(a>b)
//     {
//       return a;
//     }
//     else
//     {
//       return b;
//     }

// }


// #include <iostream>
// using namespace std;
// void sumDigits(int num);
// int main()
// {
//     int number;
//     cout<<"enter the number :";
//     cin>>number;

//     sumDigits(number);
//     return 0;
// }
// void sumDigits(int num)
// {
//     int num1=num;
//     int sum=0;
//     while(num>0)
//     {
//      int lastDigit=num%10;
//      num=num/10;

//      sum=sum+lastDigit;
//     }
//     cout<<"sum of all digits of "<<num1<<" is="<<sum<<endl;
// }


// #include <iostream>
// using namespace std;
// int fact(int n);
// int ncr(int n,int r);

// int main()
// { 
//     int n,r;
//     cout<<"enter the value of n and r :";
//     cin>>n>>r;
//     int value=ncr(n,r);
//     cout<<"total combination(ncr) is :"<<value<<" for n= "<<n<<" and r= "<<r<<endl;
//     return 0;
// }

// int fact(int n)
// {
//     int fact=1;
//     for(int i=1;i<=n;i++)
//     {
//         fact=fact*i;
//     }
//     return fact;
// }

// int ncr(int n,int r)
// {
//     int n_fact=fact(n);
//     int r_fact=fact(r);
//     int nmr_fact=fact(n-r);

//     return n_fact/(r_fact*nmr_fact);
// }

// #include <iostream>
// using namespace std;

// int main()
// {
//     int age=22;
//     int *ptr=&age;
//     int **pptr=&ptr;
//     cout<<ptr<<endl;
//     cout<<&age<<endl;

//     cout<<&ptr<<endl;
//     cout<<pptr<<endl;


//     return 0;
// }


// #include <iostream>
// using namespace std;

// int main()
// {
//     int age=22;
//     int *ptr=NULL;
//     int **pptr=NULL;

//     cout<<ptr<<endl;
//     cout<<pptr<<endl;

//     cout<<endl;
//     cout<<*ptr<<endl;
//     cout<<*pptr<<endl;
//     cout<<**pptr<<endl;

    
//     return 0;
// }

// #include <iostream>
// using namespace std;
// void square(int num);

// int main()
// {
//     int number;
//     cout<<"enter the number :";
//     cin>>number;
//     cout<<"address of number is :"<<&number<<endl;

//     square(number);
//     cout<<"our number ,inside main() function :"<<number<<endl;

//     return 0;
// }

// void square(int num)
// {
//     num=num*num;
//     cout<<"square of that number is :"<<num<<endl;
//     cout<<"address of number(declaration) is :"<<&num<<endl;

// }

// #include <iostream>
// using namespace std;
// void square(int *num);

// int main()
// {
//     int number;
//     cout<<"enter the number :";
//     cin>>number;
//     cout<<"address of number is :"<<&number<<endl;

//     square(&number);
//     cout<<"our number ,inside main() function after calling :"<<number<<endl;

//     return 0;
// }

// void square(int *num)
// {
//     (*num)=(*num)*(*num);
//     cout<<"square of that number is :"<<*num<<endl;

//     cout<<"address of inside pointer variable is :"<<num<<endl;
//     cout<<"address of pointer variable is :"<<&num<<endl;
// }

// #include <iostream>
// using namespace std;

// int main()
// {
//     int a,b;
//     cout<<"enter values of a and b :";
//     cin>>a>>b;
    
//     cout<<"before swapping value of a :"<<a<<" and value of b :"<<b<<endl;
     
//     int temp=a;
//     a=b;
//     b=temp;

//     cout<<"after swapping value of a :"<<a<<" and value of b :"<<b<<endl;

//     return 0;
// }


// #include <iostream>
// using namespace std;

// int main()
// {
//     int a,b;
//     cout<<"enter values of a and b :";
//     cin>>a>>b;
    
//     cout<<"before swapping value of a :"<<a<<" and value of b :"<<b<<endl;

//     a=a+b;
//     b=a-b;
//     a=a-b; 

//     cout<<"after swapping value of a :"<<a<<" and value of b :"<<b<<endl;

//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main()
// {
//     int a,b;
//     cout<<"enter values of a and b :";
//     cin>>a>>b;
    
//     cout<<"before swapping value of a :"<<a<<" and value of b :"<<b<<endl;
    
//     swap(a,b);
    
//     cout<<"after swapping value of a :"<<a<<" and value of b :"<<b<<endl;

//     return 0;
// }

// #include <iostream>
// using namespace std;
// int calculate(int *a);

// int main()
// {
//     int a;
//     cout<<"enter the value of a :";
//     cin>>a;
//     calculate(&a);
//     cout<<"value of a is after calling :"<<a<<endl;
//     return 0;

// }

// int calculate(int *a)
// {
//     *a=*a+10;
//     // *a=20;
// }

// #include <iostream>
// using namespace std;
// void calculate(int a,int b,int *sum,int *product,int *avg);

// int main()
// {
//     int a,b;
//     int sum,product,avg;
//     cout<<"enter the value of a and b :";
//     cin>>a>>b;
//     calculate(a,b,&sum,&product,&avg);

//     cout<<"sum ="<<sum<<" ,product ="<<product<<" ,average ="<<avg<<endl;

//     return 0;
// }

// void calculate(int a,int b,int *sum,int *product,int *avg)
// {
//   *sum=a+b;
//   *product=a*b;
//   *avg=(a+b)/2;

// //   cout<<"sum ="<<sum<<" ,product ="<<product<<" ,average ="<<avg<<endl;
// }


// #include <iostream>
// #include <vector>
// using namespace std;
// void changeVar(int &a);
// int main()
// {
//     int a;
//     cout<<"enter the value of a :";
//     cin>>a;
    
//     changeVar(a);
//     cout<<"value of a after calling :"<<a<<endl;

//     return 0;
// }

// void changeVar(int &a)
// {
//     a=a+10;
// }


// vector

// #include <iostream>
// #include <vector>
// using namespace std;

// int main()
// {
//     // vector<int>vec;

//     // vector<int>vec={1,2,3,4,5};
//     vector<int>vec(3,9);
    
//     cout<<vec[0]<<endl;
//     cout<<vec[1]<<endl;
//     cout<<vec[2]<<endl;
//     // cout<<vec[3]<<endl;
//     // cout<<vec[4]<<endl;

//     return 0;
// }

// #include <iostream>
// #include <vector>
// using namespace std;

// int main()
// {
//     vector<char>vec={'a','e','i','o','u'};

//     for(char value : vec)
//     {
//         cout<<value<<" ";
//     }
//     cout<<endl;

//     return 0;
// }


// #include <iostream>
// #include <vector>
// using namespace std;

// int main()
// {
//     vector<int>vec={1,2,3,4,5,6,7,8,9,10};

//     cout<<"size of vector :"<<vec.size()<<endl;
//     return 0;
// }

// #include <iostream>
// #include <vector>
// using namespace std;

// int main()
// {
//     vector<int>vec={1,2,3,4,5};
//     cout<<"size of vector :"<<vec.size()<<endl;//5
    
//     vec.push_back(12);
//     vec.push_back(15);
//     vec.push_back(14);

//     cout<<"size of vector :"<<vec.size()<<endl;//8

//     for(int value : vec)
//     {
//         cout<<value<<" ";
//     }
//     cout<<endl;
//     return 0;
// }

// #include <iostream>
// #include <vector>
// using namespace std;

// int main()
// {
//     vector<int>vec={1,2,3,4,5};
//     cout<<"size of vector :"<<vec.size()<<endl;//5

//     vec.push_back(12);
//     vec.push_back(13);
//     vec.push_back(14);
//     vec.push_back(15);
//     cout<<"size of vector :"<<vec.size()<<endl;//9

//     vec.pop_back();
//     vec.pop_back();
//     cout<<"size of vector :"<<vec.size()<<endl;//7

//     for(int value : vec)
//      {
//         cout<<value<<" ";
//      }
//     cout<<endl;

//     return 0;
// }

// #include <iostream>
// #include <vector>
// using namespace std;

// int main()
// {
//     vector<char>vec={'a','v','i','n','a','s','h'};

//     cout<<vec.front()<<endl;
//     cout<<vec.back()<<endl;
//     return 0;
// }

// #include <iostream>
// #include <vector>
// using namespace std;

// int main()
// {
//     vector<char>vec;
//     cout<<"size of vector :"<<vec.size()<<endl;//0
//     cout<<"capacity of vector :"<<vec.capacity()<<endl;//0
//     vec.push_back(0);
//     vec.push_back(1);
//     vec.push_back(2);
//     vec.push_back(3);
//     vec.push_back(4);
//     vec.push_back(5);
//     vec.push_back(6);
//     vec.push_back(7);

//     cout<<"size of vector :"<<vec.size()<<endl;//8
//     cout<<"capacity of vector :"<<vec.capacity()<<endl;//8

//     return 0;
// }

// #include <iostream>
// #include <vector>
// using namespace std;

// int main()
// {
//     vector<float>vec={1.2f,3.4f,45.6f};
//     // cout<<vec[0]<<endl;
//     // cout<<vec[1]<<endl;
//     // cout<<vec[2]<<endl;
    
//     cout<<vec.at(0)<<endl;
//     cout<<vec.at(1)<<endl;
//     cout<<vec.at(2)<<endl;

//     // cout<<sizeof(vec[0])<<endl;
//     // cout<<sizeof(vec.at(0))<<endl;
//     return 0;
// }

// #include <iostream>
// #include <vector>
// using namespace std;

// int main()
// {
//     vector<int>vec;
//     int size;
//     cout<<"enter the size of vector :";
//     cin>>size;

//     for(int i=0;i<size;i++)
//     {
//         int n;
//         cout<<"enter the value ,for index no. "<<i<<"=";
//         cin>>n;

//         vec.push_back(n);
//     }

//     // for(int value : vec)
//     // {
//     //     cout<<value<<" ";
//     // }
//     // cout<<endl;

//     for(int i=0;i<vec.size();i++)
//     {
//         cout<<vec[i]<<" ";
//         cout<<vec.at(i)<<" ";
//     }
//     return 0;
// }

// #include <iostream>
// #include <vector>
// using namespace std;
// int single_number(vector<int> &vec);
// int main()
// {
//     vector<int>vec={-1,2,-1,2,-4,-5,-5};
//     int val=single_number(vec);
//     cout<<"single element in all :"<<val<<endl;

//     return 0;
// }

// int single_number(vector<int> &vec)
// {
//   int answer=0;
//   for(int value : vec)
//   {
//     answer=answer^value;
//   }

//   return answer;
// }

//  array

// #include <iostream>
// using namespace std;

// int main()
// {
//     // array_size=total_reserve_memory/datatype_size
//     // array_size=sizeof(array_name)/sizeof(data_type)

//     int arr[5];
//     // int arr[5]={1,2,3,4,5};
//     // int arr[]={1,2,3,4,5};

//     int size=sizeof(arr)/sizeof(int);
    
//     for(int i=0;i<size;i++)
//     {
//         cout<<i<<" index value :";
//         cin>>arr[i];
//     }

//     for(int i=0;i<size;i++)
//     {
//         cout<<arr[i]<<"\t";
//     }

//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main()
// {
//     int arr[5];
//     cout<<"total memory reserved by array ="<<sizeof(arr)<<endl;
//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main()
// {
//     char arr[5]={'a','e','i','o','u'};
//     int size=sizeof(arr)/sizeof(char);

//     for(int i=0;i<size;i++)
//     {
//         cout<<arr[i]<<"\t";
//     }

//     cout<<"\ntotal memory reserved by array :"<<sizeof(arr)<<endl;
//     return 0;
// }

// #include <iostream>
// #include <climits>
// using namespace std;

// int main()
// {
//     int size=5;
//     int arr[size]={22,34,-23,90,-8};
     
//     int smallest=INT_MAX; 
//     for(int i=0;i<size;i++)
//     {
//        if(arr[i]<smallest)
//        {
//         smallest=arr[i];
//        }
//     }

//     cout<<"smallest element in all :"<<smallest<<endl;

//     return 0;
// }

// #include <iostream>
// #include <climits>
// using namespace std;

// int main()
// {
//     int size=5;
//     int arr[size]={22,34,-23,90,-8};
     
//     int largest=INT_MIN; 
//     for(int i=0;i<size;i++)
//     {
//        if(arr[i]>largest)
//        {
//          largest=arr[i];
//        }
//     }

//     cout<<"largest element in all :"<<largest<<endl;

//     return 0;
// }

// #include <iostream>
// #include <climits>
// using namespace std;

// int main()
// {
//     int size=5;
//     int arr[size]={22,34,-23,90,-8};
     
//     int smallest=INT_MAX;
//     int largest=INT_MIN; 
//     // min() ,max()
//     for(int i=0;i<size;i++)
//     { 
//        smallest=min(arr[i],smallest);
//        largest=max(arr[i],largest);
//     }

//     cout<<"smallest element in all :"<<smallest<<endl;
//     cout<<"largest element in all :"<<largest<<endl;

//     return 0;
// }

// #include <iostream>
// #include <climits>
// using namespace std;

// int main()
// {
//     int size=5;
//     int arr[size]={1,2,3,4,5};
     
//     int smallest=INT_MAX;
//     int largest=INT_MIN; 
//     // min() ,max()
//     for(int i=0;i<size;i++)
//     { 
//        smallest=min(arr[i],smallest);
//        largest=max(arr[i],largest);
//     }
    
//    for(int i=0;i<size;i++)
//    {
//     if(smallest==arr[i])
//     {
//         cout<<"smallest in all "<<smallest<<" ,found at index :"<<i<<endl;
//     }
//     if(largest==arr[i])
//     {
//         cout<<"largest in all "<<largest<<" ,found at index :"<<i<<endl;
//     }
//    } 

//     return 0;
// }

// array with pointer

// #include <iostream>
// using namespace std;

// int main()
// {
//     int arr[5];

//     for(int i=0;i<5;i++)
//     {
//         cout<<i<<" index value";
//         cin>>*(arr+i);
//     }
//     for(int i=0;i<5;i++)
//     {
//         cout<<*(arr+i)<<" ";
//     }
//     cout<<endl;

//     return 0;
// }

// array with function

// #include <iostream>
// using namespace std;
// void print_array(int *arr,int n);

// int main()
// {
//     int arr[5]={1,2,3,4,5};
//     print_array(arr,5);

//     return 0;
// }

// void print_array(int *arr,int n)
// {
//  for(int i=0;i<n;i++)
//  {
//     cout<<arr[i]<<" ";
//  }
//  cout<<endl;
// }


// #include <iostream>
// using namespace std;
// void print_array(int arr[],int n);

// int main()
// {
//     int size=5;
//     int arr[size]={1,2,3,4,5};

//     print_array(arr,size);

//     for(int i=0;i<size;i++)
//      {
//       cout<<arr[i]<<" ";
//      }
//     cout<<endl;

//   return 0;
// }

// void print_array(int arr[],int n)
// {
//   for(int i=0;i<n;i++)
//   {
//     arr[i]=2*arr[i];
//   }
// }


// #include <iostream>
// using namespace std;

// // fibonacci sequence=>0,1,1,2,3,5,8,13,21,34,...
// int main()
// {
//     int size;
//     cout<<"enter how many terms of fibonacci you want to store inside array :";
//     cin>>size;

//     int fib[size];
//     fib[0]=0;
//     fib[1]=1;

//     for(int i=0;i<size;i++)
//     {
//         if(i==0 || i==1)
//         {
//          cout<<fib[i]<<" ";
//         }
//         if(i>=2)
//         {
//          fib[i]=fib[i-1]+fib[i-2];
//          cout<<fib[i]<<" ";
//         }
//     } 
//     cout<<endl;

//     return 0;
// }


// #include <iostream>
// using namespace std;
// void reverse_array(int arr[],int n);

// int main()
// { 
//     int size=6;
//     int arr[size]={1,2,3,4,5,6};
     
//     reverse_array(arr,size);

//     for(int i=0;i<size;i++)
//     {
//         cout<<arr[i]<<" ";
//     }
//     cout<<"\n";

//     return 0;
// }

// void reverse_array(int arr[],int n)
// {
//  for(int i=0;i<n/2;i++)
//  {
//     int firstVal=arr[i];
//     int lastVal=arr[n-i-1];

//     arr[i]=lastVal;
//     arr[n-i-1]=firstVal;
//  }
// }


// #include <iostream>
// using namespace std;
// void reverse_array(char arr[],int n);

// int main()
// { 
//     int size=5;
//     char arr[size]={'a','e','i','o','u'};
     
//     reverse_array(arr,size);

//     for(int i=0;i<size;i++)
//     {
//         cout<<arr[i]<<" ";
//     }
//     cout<<"\n";

//     return 0;
// }

// void reverse_array(char arr[],int n)
// {
// int start=0,end=n-1;
// while(start<end)
// {
//  swap(arr[start],arr[end]);
//  start++;
//  end--;
// }
// }

