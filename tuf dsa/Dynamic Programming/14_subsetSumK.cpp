#include<iostream>
#include<queue>
#include<cstring>
#include<climits>
#include<math.h>
using namespace std;

bool recursion(vector<int>& arr, int idx, int target){
    if(idx==0){
        return arr[idx]==target;
    }
    if(target==0){
        return true;
    }
    bool notTake = recursion(arr, idx-1, target);
    bool take = false;
    if(arr[idx]<=target){
        take = recursion(arr, idx-1, target-arr[idx]);
    }
    return take || notTake;
}

bool memo(vector<int>& arr, int idx, int target, vector<vector<int>>& dp){
    if(idx==0){
        return arr[idx]==target;
    }
    if(target==0){
        return true;
    }
    if(dp[idx][target]!=-1){
        return dp[idx][target];
    }
    bool notTake = memo(arr, idx-1, target, dp);
    bool take = false;
    if(arr[idx]<=target){
        take = memo(arr, idx-1, target-arr[idx], dp);
    }
    return dp[idx][target] = take || notTake;
}

bool tab(vector<int>& arr, int n, int target){
    vector<vector<bool>> dp(n, vector<bool>(target+1));
    for(int i=0; i<n; i++){
        dp[i][0] = true;
    }
    if(arr[0]<=target){
        dp[0][arr[0]] = true;
    }
    for(int i=1; i<n; i++){
        for(int k=1; k<=target; k++){
            bool notTake = dp[i-1][k];
            bool take = false;
            if(arr[i]<=k){
                take = dp[i-1][k-arr[i]];
            }
            dp[i][k] = take || notTake;
        }
    }
    return dp[n-1][target];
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
    return prevRow[target];
}

int main(){
    vector<int> arr = {1,2,3,4};
    int target = 4;
    int n = arr.size();
    vector<vector<int>> dp(n, vector<int>(target+1, -1));
    //True or False
    cout<<"Recursion: "<<recursion(arr, n-1, target)<<endl;
    cout<<"Memoization: "<<memo(arr, n-1, target, dp)<<endl;
    cout<<"Tabulation: "<<tab(arr, n, target)<<endl;
    cout<<"Tabulation + Space Optimization: "<<tab_spaceOp(arr, n, target)<<endl;
}