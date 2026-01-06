#include<iostream>
#include<queue>
#include<cstring>
#include<climits>
#include<math.h>
using namespace std;
int recursion(int idx, int target, vector<int>& arr){
    if(idx==0){
        if(target%arr[idx]==0){
            return 1;
        }
        return 0;
    }
    int notTake = recursion(idx-1, target, arr);
    int take = 0;
    if(arr[idx]<=target){
        take = recursion(idx, target-arr[idx], arr);
    }
    return take + notTake;
}
int memo(int idx, int target, vector<int>& arr, vector<vector<int>>& dp){
    if(idx==0){
        if(target%arr[idx]==0){
            return 1;
        }
        return 0;
    }
    if(dp[idx][target]!=-1){
        return dp[idx][target];
    }
    int notTake = memo(idx-1, target, arr, dp);
    int take = 0;
    if(arr[idx]<=target){
        take = memo(idx, target-arr[idx], arr, dp);
    }
    return dp[idx][target]=take + notTake;
}
int tab(int target, vector<int>& arr){
    int n = arr.size();
    vector<vector<unsigned long long>> dp(n, vector<unsigned long long>(target+1, 0));
    for(int t=0; t<=target; t++){
        if(t%arr[0]==0){
            dp[0][t] = 1;
        }
    }
    for(int idx=1; idx<n; idx++){
        for(int t=0; t<=target; t++){
            unsigned long long notTake = dp[idx-1][t];
            unsigned long long take = 0;
            if(arr[idx]<=t){
                take = dp[idx][t-arr[idx]];
            }
            dp[idx][t] = (take + notTake > INT_MAX) ? INT_MAX : take + notTake;
        }
    }
    return (int)dp[n-1][target];
}
int tab_spaceOp(int target, vector<int>& arr){
    int n = arr.size();
    vector<int> prevRow(target+1, 0);
    vector<int> currRow(target+1, 0);
    for(int t=0; t<=target; t++){
        if(t%arr[0]==0){
            prevRow[t] = 1;
        }
    }
    for(int idx=1; idx<n; idx++){
        for(int t=0; t<=target; t++){
            unsigned long long notTake = prevRow[t];
            unsigned long long take = 0;
            if(arr[idx]<=t){
                take = currRow[t-arr[idx]];
            }
            currRow[t] = (take + notTake > INT_MAX) ? INT_MAX : take + notTake;
        }
        prevRow = currRow;
    }
    return (int)prevRow[target];
}

int coinChange2(vector<int>& coins, int amount) {
    int n = coins.size();
    // int ans = recursion(n-1, amount, coins);
    vector<vector<int>> dp(n, vector<int>(amount+1, -1));
    // int ans = memo(n-1, amount, coins, dp);
    cout<<"Recursion: "<<recursion(n-1, amount, coins)<<endl;
    cout<<"Memoization: "<<memo(n-1, amount, coins, dp)<<endl;
    cout<<"Tabulation: "<<tab(amount, coins)<<endl;
    int ans = tab_spaceOp(amount, coins);
    cout<<"Tabulation + Space Optimization: "<<ans<<endl;
    return ans;
}

int main(){
    vector<int> coins = {1,2,5};
    int amount = 5;
    int n = coins.size();
    coinChange2(coins, amount);
}