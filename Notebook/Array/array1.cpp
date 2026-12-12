// #include <iostream>
// using namespace std;

// int main()
// {
//     int arr[3][4];
//     // int arr[3][4]={{1,2,3,4},{5,6,7,8},{9,10,11,12}};

//     cout<<"enter the array elements :\n";
//     for(int i=0;i<3;i++)
//     {
//         for(int j=0;j<4;j++)
//         {
//             cout<<"enter ("<<i<<","<<j<<") cell value :";
//             cin>>arr[i][j];
//         }
//     }

//     // cout<<arr[0][0]<<endl;    
//     // cout<<arr[1][0]<<endl;    
//     // cout<<arr[2][0]<<endl;    

//     // cout<<arr[1][2]<<endl;//7
//     // arr[1][2]=18;
//     // cout<<arr[1][2]<<endl;//18

//        for(int i=0;i<3;i++)
//        {
//         for(int j=0;j<4;j++)
//         {
//             cout<<arr[i][j]<<" ";
//         }
//         cout<<endl;
//        }

//     return 0;
// }

// linear search

// #include <iostream>
// using namespace std;
// int linear_search(int arr[],int n,int search_value);

// int main()
// {
//     int arr[5]={10,20,30,40,50};
//     int size=5;
//     int search_value;
//     cout<<"enter the searching value :";
//     cin>>search_value;

//     int value=linear_search(arr,size,search_value);
//     if(value==-1)
//     {
//         cout<<search_value<<" not found inside array !!";
//     }
//     else
//     {
//         cout<<search_value<<" found inside array at index :"<<value<<endl;
//     }

//     return 0;
// }

// int linear_search(int arr[],int n,int search_value)
// {
//     for(int i=0;i<n;i++)
//     {
//         if(arr[i]==search_value)
//         {
//             return i;
//         }
//     }
//     return -1;
// }



// #include <iostream>
// using namespace std;
// bool linear_search(int arr[][3],int rows,int columns,int search_value);

// int main()
// {
//     int arr[4][3]={{1,2,3},{4,5,6},{7,8,9},{10,11,12}};
//     int rows=4,columns=3;
//     int search_value;
//     cout<<" enter the searching value :";
//     cin>>search_value;

//     bool value=linear_search(arr,rows,columns,search_value);
//     if(value==true)
//     {
//         cout<<search_value<<" found in array!!";
//     }
//     else
//     {
//         cout<<search_value<<" not found in array!!";
//     }
//     return 0;
// }

// bool linear_search(int arr[][3],int rows,int columns,int search_value)
// {
//     for(int i=0;i<rows;i++)
//     {
//         for(int j=0;j<columns;j++)
//         {
//             if(arr[i][j]==search_value)
//             {
//                 return true;
//             }
//         }
//     }
//     return false;
// }


// #include <iostream>
// #include <utility>
// using namespace std;

// int main()
// {
//     // pair<int,int> pair_name={1,2};
//     // pair<char,char> pair_name={'a','b'};
//     // pair<string,string> pair_name={"avinash","patidar"};
//     pair<int,string> pair_name={1,"hello friends"};


//     cout<<"First :"<<pair_name.first<<endl;
//     cout<<"Second :"<<pair_name.second<<endl;

//     return 0;
// }

// #include <iostream>
// #include <utility>
// using namespace std;
// pair<int,int> printValue();

// int main()
// {
//     pair<int,int> pair_name=printValue();

//     cout<<"First :"<<pair_name.first<<endl;
//     cout<<"Second :"<<pair_name.second<<endl;

//     return 0;
// }

// pair<int,int> printValue()
// {
//     return make_pair(1,2);
// }


// #include <iostream>
// using namespace std;
// pair<int,int> linear_search(int arr[][3],int rows,int columns,int search_value);

// int main()
// {
//     int arr[4][3]={{1,2,3},{4,5,6},{7,8,9},{10,11,12}};
//     int rows=4,columns=3;
//     int search_value;
//     cout<<" enter the searching value :";
//     cin>>search_value;

//     pair<int,int> pair_name=linear_search(arr,rows,columns,search_value);
    
//     if(pair_name.first != -1)
//     {
//       cout<<search_value<<" found in array at cell : ("<<pair_name.first<<","<<pair_name.second<<")"<<endl;
//     }
//     else
//     {
//         cout<<search_value<<" not found in array!!"<<endl;;
//     }
//     return 0;
// }

// pair<int,int> linear_search(int arr[][3],int rows,int columns,int search_value)
// {
//     for(int i=0;i<rows;i++)
//     {
//         for(int j=0;j<columns;j++)
//         {
//             if(arr[i][j]==search_value)
//             {
//                 return make_pair(i,j);
//             }
//         }
//     }
//     return make_pair(-1,-1);
// }


// #include <iostream>
// #include <climits>
// using namespace std;
// int maxRowSum(int arr[][4],int rows,int columns);

// int main()
// {
//     int arr[3][4]={{1,2,3,4},{5,6,7,8},{9,10,11,12}};
//     int rows=3,columns=4;

//     int value=maxRowSum(arr,rows,columns);
//     cout<<"maximum row sum :"<<value<<endl;

//     return 0;
// }
// int maxRowSum(int arr[][4],int rows,int columns)
// {
//     int largest=INT_MIN;
//     for(int i=0;i<rows;i++)
//     {   
//         int rowSum=0;
//         for(int j=0;j<columns;j++)
//         {
//           rowSum+=arr[i][j];
//         }
//         largest=max(largest,rowSum);
//     }
//     return largest;
// }


// #include <iostream>
// #include <climits>
// using namespace std;
// int maxColumnSum(int arr[3][4],int rows,int columns);

// int main()
// {
//     int arr[3][4]={{1,2,3,4},{3,6,7,8},{9,10,11,2}};
//     int rows=3,columns=4;

//     int value=maxColumnSum(arr,rows,columns);
//     cout<<"maximum column sum :"<<value<<endl;

//     return 0;
// }
// int maxColumnSum(int arr[3][4],int rows,int columns)
// {
//     int largest=INT_MIN;
//     for(int j=0;j<columns;j++)
//     {   
//         int columnSum=0;
//         for(int i=0;i<rows;i++)
//         {
//           columnSum+=arr[i][j];
//         }
//         largest=max(largest,columnSum);
//     }
//     return largest;
// }

// #include <iostream>
// using namespace std;
// int diagonalSum(int arr[][4],int n);

// int main()
// {
//     int arr[4][4]={{1,2,3,4},{5,6,7,8},{9,10,11,12},{13,14,15,16}};
//     int n=4;

//     int value=diagonalSum(arr,n);
//     cout<<"sum of all elements of diagonal :"<<value;

//     return 0;
// }

// int diagonalSum(int arr[][4],int n)
// {
//  int sum=0;
//  for(int i=0;i<n;i++)
//  {
//     for(int j=0;j<n;j++)
//     {
//         if(i==j)
//         {
//           sum+=arr[i][j];
//         }
//         else if(j==n-i-1)
//         {
//           sum+=arr[i][j];
//         }
//     }
//  } 
//  return sum;  
// }


// #include <iostream>
// using namespace std;
// int diagonalSum(int arr[][3],int n);

// int main()
// {
//     int arr[3][3]={{1,2,3},{4,5,6},{7,8,9}};
//     int n=3;

//     int value=diagonalSum(arr,n);
//     cout<<"sum of all elements of diagonal :"<<value;

//     return 0;
// }

// int diagonalSum(int arr[][3],int n)
// {
//  int sum=0;
//  for(int i=0;i<n;i++)
//  {
//     for(int j=0;j<n;j++)
//     {
//         if(i==j)
//         {
//           sum+=arr[i][j];
//         }
//         else if(j==n-i-1)
//         {
//           sum+=arr[i][j];
//         }
//     }
//  } 
//  return sum;  
// }

// #include <iostream>
// using namespace std;
// int diagonalSum(int arr[][3],int n);

// int main()
// {
//     int arr[3][3]={{1,2,3},{4,5,6},{7,8,9}};
//     int n=3;

//     int value=diagonalSum(arr,n);
//     cout<<"sum of all elements of diagonal :"<<value;

//     return 0;
// }

// int diagonalSum(int arr[][3],int n)
// {
//  int sum=0;   
//  for(int i=0;i<n;i++)
//  {
//    sum+=arr[i][i];

//    if(i!=n-i-1)
//    {
//     sum+=arr[i][n-i-1];
//    }
//  }
//  return sum;
// }

// #include <iostream>
// #include <vector>
// using namespace std;

// int main()
// {
//     // vector<vector<int>>vec;
//     // vector<vector<int>>vec={{1,2,3,4},{5,6,7,8},{9,10,11,12}};

//     vector<vector<int>>vec={{1,2,3,4},{5,6,7,8,13,14},{9,10,11,12}};

//     // cout<<vec[0][0]<<endl;    
//     // cout<<vec[1][0]<<endl;    
//     // cout<<vec[2][0]<<endl; 

//     // vec[0][0]=111;
//     // cout<<vec[0][0]<<endl;    

//     // for(int i=0;i<3;i++)
//     // {
//     //     for(int j=0;j<4;j++)
//     //     {
//     //         cout<<vec[i][j]<<" ";
//     //     }
//     //     cout<<endl;
//     // }

//     for(int i=0;i<vec.size();i++)
//     {
//         for(int j=0;j<vec[i].size();j++)
//         {
//             cout<<vec[i][j]<<" ";
//         }
//         cout<<endl;
//     }
//     return 0;
// }

// #include <iostream>
// #include <vector>
// using namespace std;

// int main()
// {
//     vector<int>vec;
//     int size=10;
//     int value;
//     for(int i=0;i<size;i++)
//     {
//      cout<<i<<" index value :";
//      cin>>value;
//      vec.push_back(value);
//     }

//     for(int val : vec)
//     {
//         cout<<val<<" ";
//     }
//     cout<<endl;

//     return 0;
// }

// #include <iostream>
// using namespace std;
// int binary_search(int arr[],int n,int search_value);

// int main()
// {
//     int arr[10]={1,2,3,4,5,10,20,30,40,50};
//     int size=10;
//     int search_value;
//     cout<<"enter the searching value :";
//     cin>>search_value;

//     int value=binary_search(arr,size,search_value);
    
//     if(value==-1)
//     {
//         cout<<search_value<<" not found in array!!"<<endl;
//     }
//     else
//     {
//         cout<<search_value<<" found in array at index :"<<value<<endl;
//     }
//     return 0;
// }

// int binary_search(int arr[],int n,int search_value)
// {
//   int start=0,end=n-1;

//   while(start<=end)
//   {
//     int mid=(start+end)/2;

//     if(search_value>arr[mid])
//     {
//         start=mid+1;
//     }
//     else if(search_value<arr[mid])
//     {
//         end=mid-1;
//     }
//     else
//     {
//         return mid;
//     }
//   } 
// return -1;
// }

// #include <iostream>
// #include <vector>
// using namespace std;
// bool searchTarget(vector<vector<int>> &vec,int target);
// bool binarySORow(vector<vector<int>> &vec,int target,int row);

// int main()
// {
//     vector<vector<int>>vec={{1,2,3,4},{5,6,7,8},{9,10,11,12}};
//     int target;
//     cout<<"enter the searching value :";
//     cin>>target;

//     bool value=searchTarget(vec,target);
       
//     if(value==true)
//     {
//         cout<<target<<" found in array!!";
//     }   
//     else
//     {
//         cout<<target<<" not found in array!!";
//     }

//     return 0;
// }

// bool searchTarget(vector<vector<int>> &vec,int target)
// {
//     int m=vec.size(),n=vec[0].size();
//     int startRow=0,endRow=m-1;

//     while(startRow<=endRow)
//     {
//         int midRow=(startRow+endRow)/2;

//         if(target>=vec[midRow][0] && target<=vec[midRow][n-1])
//         {
//           return binarySORow(vec,target,midRow);
//         }
//         else if(target>vec[midRow][n-1])
//         {
//             startRow=midRow+1;
//         }
//         else
//         {
//             endRow=midRow-1;
//         }
//     }
//     return false;
// }

// bool binarySORow(vector<vector<int>> &vec,int target,int row)
// {
//   int n=vec[0].size();  
//   int start=0,end=n-1; 

//   while(start<=end)
//   {
//     int mid=(start+end)/2;

//     if(target==vec[row][mid])
//     {
//         return true;
//     }
//     else if(target>vec[row][mid])
//     {
//        start=mid+1;
//     }
//     else
//     {
//         end=mid-1;
//     }
//   }
//   return false;
// }