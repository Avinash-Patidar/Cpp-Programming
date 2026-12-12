//first unique(non-repeating) character in a string

#include <iostream>
#include <string>
#include <queue>
#include <unordered_map>
using namespace std;

class Solution{
public:
    int firstUniqueChar(string str1)
    {
      queue<int> que;
      unordered_map<char,int> m;
      for(int i=0;i<str1.size();i++){
        if(m.find(str1[i])==m.end()){
            que.push(i);
        }
        m[str1[i]]++;
        while(que.size()>0 && m[str1[que.front()]]>1){
            que.pop();
        }
      }
      return (que.empty() ? -1 : que.front());
    }
};
int main()
{ 
    Solution obj;
    string str1;
    cout<<"enter a string :";
    cin>>str1;

    int value=obj.firstUniqueChar(str1);
    if(value==-1){
        cout<<"string contains repeating characters , no unique character found!!"<<endl;
    }
    else{
        cout<<"the first unique character in "<<str1<<" is : "<<str1[value]<<endl;
    }

    return 0;
}