//MICROSOFT
//PS: https://docs.google.com/document/d/143re9hqaxWxVkGTFKZJ24RhR_6bxs64su0Dmb8Kjdw4/edit?tab=t.0
//PS: https://www.desiqna.in/15920/microsoft-oa-september-2023-freshers-hiring-sde1-set-115

// We are given an array  of size “N”. We have to pick “x” elements at exactly “y” distance; sum of all them should be minimum.
// -> [1 5 8 1 4 5 8] X = 2; Y =2;
// (5+1=6.)


//APPROACH:
//      prefix[i] = b[i] + b[i-y] + b[i-2y] + b[i-3y] + ……………b[>=1]
// i.e  prefix[i] = b[i] +  prefix[i-y]


#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#include <sstream>

using namespace std;

int miniCostSession(vector<int> arr, int x, int y){
    int n = arr.size();
    vector<int> prefixGapSum(n);
    int ans = INT_MAX;
    for(int i=0; i<n; i++){
        if(i-y>=0){
            prefixGapSum[i] = arr[i] + prefixGapSum[i-y];
        } else{
            prefixGapSum[i] = arr[i];
        }
    }

    for(int i=0; i<n; i++){
        // cout<<prefixGapSum[i]<<endl;
        if(i - x*y + y>=0){ //if we can select at least x elements at a distance of y from current idx i i.e i - (x-1)*y
            int sum = prefixGapSum[i];
            if(i - x*y>=0){ // if there are more than required x back, we only keep last 3 i.e 3 session
                sum = sum - prefixGapSum[i - x*y];
            }
            ans = min(ans, sum);
        }
    }
    return ans;
}

int main(){
    vector<int> arr = {4,2,5,4,3,5,1,4,2,7};
    int totalSession = 3; //number of elements to choose
    int days = 2;   //gap between the elements

    vector<int> arr2 = {10,3,4,7};
    int totalSession2 = 2;
    int days2 = 3;

    cout<<"Minimum cost of rehabiliation: "<<miniCostSession(arr,totalSession,days)<<endl;
    cout<<"Minimum cost of rehabiliation: "<<miniCostSession(arr2,totalSession2,days2)<<endl;
}