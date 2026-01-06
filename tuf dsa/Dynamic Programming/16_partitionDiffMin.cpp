#include<iostream>
#include<queue>
#include<cstring>
#include<climits>
#include<math.h>
using namespace std;

int tab(vector<int>& arr, int n, int target){
    vector<vector<bool>> dp(n, vector<bool>(target+1));
    for(int i=0; i<n; i++){
        dp[i][0] = true;
    }
    dp[0][arr[0]] = true;
    for(int i=1; i<n; i++){
        for(int k=0; k<=target; k++){
            bool notTake = dp[i-1][k];
            bool take = false;
            if(arr[i]<=k){
                take = dp[i-1][k-arr[i]];
            }
            dp[i][k] = take || notTake;
        }
    }
    //Only change
    int mini = 1e9;
    for(int i=0; i<target/2; i++){
        if(dp[n-1][i]){
            int s2 = target - i;
            mini = min(mini, abs(i-s2));
        }
    }
    return mini;
}

int tab_spaceOp(vector<int>& arr, int n, int target){
    vector<bool> prevRow(target+1);
    vector<bool> currRow(target+1);
    prevRow[0] = currRow[0] = true;
    if(arr[0]<=target){
        prevRow[arr[0]] = true;
    }
    for(int i=1; i<n; i++){
        for(int k=1; k<=target; k++){
            bool notTake = prevRow[k];
            bool take = false;
            if(arr[i]<=k){
                take = prevRow[k-arr[i]];
            }
            currRow[k] = take || notTake;
        }
        prevRow = currRow;
    }

    //Only change
    int mini = 1e9;
    for(int i=0; i<target/2; i++){
        if(prevRow[i]){
            int s2 = target - i;
            mini = min(mini, abs(i-s2));
        }
    }
    return mini;
}

int minPartitionDifference(vector<int>& arr){
    int totalSum = 0;
    for(auto it: arr){
        totalSum+= it;
    }
    int target = totalSum; //IMP
    int n = arr.size();
    cout<<"Tabulation: "<<tab(arr, n, target)<<endl;
    int ans = tab_spaceOp(arr, n, target);
    cout<<"Tabulation + Space Optimization: "<<ans<<endl;
    return ans;
}

int main(){
    vector<int> arr = {3,2,7};
    cout<<"Min Partition Difference: "<<endl;
    minPartitionDifference(arr);
}