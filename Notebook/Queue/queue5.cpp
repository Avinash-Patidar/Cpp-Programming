//gas station

#include <iostream>
#include <vector>
using namespace std;
class Solution{
public:
    int canCompleteCircuit(vector<int> &gas,vector<int> &cost)
    {
        int totalGas=0,totalCost=0;
        for(int value : gas){
            totalGas+=value;
        }
        for(int value : cost){
            totalCost+=value;
        }
        if(totalGas<totalCost){
            return -1;
        }
        // unique solution always exists
        int start=0,currentGas=0;
        for(int i=0;i<gas.size();i++){
          currentGas+=(gas[i]-cost[i]);
          if(currentGas<0){
            start=i+1;
            currentGas=0;
          }
        }
        return start;
    }
};
// class Solution{
//     public:
//         int canCompleteCircuit(vector<int> &gas,vector<int> &cost)
//         {
//             int totalGas=0,totalCost=0;
//             int start=0,currentGas=0;
//             for(int i=0;i<gas.size();i++){
//               totalGas+=gas[i];
//               totalCost+=cost[i];
//               currentGas+=(gas[i]-cost[i]);
//               if(currentGas<0){
//                 start=i+1;
//                 currentGas=0;
//               }
//             }
//             return (totalGas<totalCost ? -1 : start);
//         }
// };
    
int main()
{
    Solution obj;
    vector<int> gas={1,2,4,5,9};
    vector<int> cost={3,4,1,10,1};

    int value=obj.canCompleteCircuit(gas,cost);
    if(value==-1){
        cout<<"does not found any gas station which makes complete circuit!!"<<endl;
    }
    else{
        cout<<"we can make complete circuit with the gas station (contain gas =>"<<gas[value]<<") having index :"<<value<<endl;
    }
 return 0;
}