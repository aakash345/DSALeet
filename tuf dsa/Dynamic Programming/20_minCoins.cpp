#include<iostream>
#include<queue>
#include<cstring>
#include<climits>
#include<math.h>
using namespace std;

int recursion(int idx, int target, vector<int>& arr){
    if(idx==0){
        if(target%arr[idx]==0){
            return target/arr[idx];
        }
        return 1e9;
    }
    int notTake = 0 + recursion(idx-1, target, arr);
    int take = 1e9;
    if(arr[idx]<=target){
        take = 1 + recursion(idx, target-arr[idx], arr);
    }
    return min(take, notTake);
}
int memo(int idx, int target, vector<int>& arr, vector<vector<int>>& dp){
    if(idx==0){
        if(target%arr[idx]==0){
            return target/arr[idx];
        }
        return 1e9;
    }
    if(dp[idx][target]!=-1){
        return dp[idx][target];
    }
    int notTake = 0 + recursion(idx-1, target, arr);
    int take = 1e9;
    if(arr[idx]<=target){
        take = 1 + recursion(idx, target-arr[idx], arr);
    }
    return dp[idx][target] = min(take, notTake);
}
int tab(int target, vector<int>& arr){
    int n = arr.size();
    vector<vector<int>> dp(n, vector<int>(target+1, 1e9));
    for(int t=0; t<=target; t++){
        if(t%arr[0]==0){
            dp[0][t] = t/arr[0];
        }
        else{
            dp[0][t] = 1e9;
        }
    }
    for(int idx=1; idx<n; idx++){
        for(int t=0; t<=target; t++){
            int notTake = 0 + dp[idx-1][t];
            int take = 1e9;
            if(arr[idx]<=t){
                take = 1 + dp[idx][t-arr[idx]];
            }
            dp[idx][t] = min(take, notTake);
        }
    }
    return dp[n-1][target];
}
int tab_spaceOp(int target, vector<int>& arr){
    int n = arr.size();
    vector<int> prevRow(target+1, -1);
    vector<int> currRow(target+1, -1);
    for(int t=0; t<=target; t++){
        if(t%arr[0]==0){
            prevRow[t] = t/arr[0];
        }
        else{
            prevRow[t] = 1e9;
        }
    }
    for(int idx=1; idx<n; idx++){
        for(int t=0; t<=target; t++){
            int notTake = 0 + prevRow[t];
            int take = 1e9;
            if(arr[idx]<=t){
                take = 1 + currRow[t-arr[idx]];
            }
            currRow[t] = min(take, notTake);
        }
        prevRow = currRow;
    }
    return prevRow[target];
}
int coinChange(vector<int>& coins, int amount) {
    int n = coins.size();
    // int ans = recursion(n-1, amount, coins);
    vector<vector<int>> dp(n, vector<int>(amount+1, -1));
    // int ans = memo(n-1, amount, coins, dp);
    cout<<"Recursion: "<<recursion(n-1, amount, coins)<<endl;
    cout<<"Memoization: "<<memo(n-1, amount, coins, dp)<<endl;
    cout<<"Tabulation: "<<tab(amount, coins)<<endl;
    int ans = tab_spaceOp(amount, coins);
    cout<<"Tabulation + Space Optimization: "<<ans<<endl;
    if(ans>=1e9){
        return -1;
    }
    return ans;
}

int main(){
    vector<int> coins = {1,2,5};
    int amount = 11;
    int n = coins.size();
    coinChange(coins, amount);
}