#include<iostream>
#include<queue>
#include<cstring>
#include<climits>
#include<math.h>
using namespace std;

int recursion(vector<int>& arr, int idx, int target){
    if(idx==0){
        if (target == 0 && arr[0] == 0) return 2;   //lu ya na lu, dono pe chalega, 2 count
        if (target == 0) return 1;
        if (arr[0] == target) return 1;
        return 0;
        // return arr[idx]==target;
    }
    //should not contain this line, if array contains 0
    // if(target==0){
    //     return 1;
    // }
    int notTake = recursion(arr, idx-1, target);
    int take = false;
    if(arr[idx]<=target){
        take = recursion(arr, idx-1, target-arr[idx]);
    }
    return take + notTake;
}

int memo(vector<int>& arr, int idx, int target, vector<vector<int>>& dp){
    if(idx==0){
        if (target == 0 && arr[0] == 0) return 2;   //lu ya na lu, dono pe chalega, 2 count
        if (target == 0) return 1;
        if (arr[0] == target) return 1;
        return 0;
        // return arr[idx]==target;
    }
    // if(target==0){
    //     return 1;
    // }
    if(dp[idx][target]!=-1){
        return dp[idx][target];
    }
    int notTake = memo(arr, idx-1, target, dp);
    int take = false;
    if(arr[idx]<=target){
        take = memo(arr, idx-1, target-arr[idx], dp);
    }
    return dp[idx][target] = take + notTake;
}

int tab(vector<int>& arr, int n, int target){
    vector<vector<int>> dp(n, vector<int>(target+1));
    // for(int i=0; i<n; i++){
    //     dp[i][0] = 1;
    // }
    if(arr[0]==0){     //take or not take, both possible
        dp[0][0] = 2;
    } else{
        dp[0][0] = 1;
    }

    if(arr[0]!=0 && arr[0]<=target){    //avoid arr[0] = 0, already taken care above
        dp[0][arr[0]] = 1;
    }
    for(int i=1; i<n; i++){
        for(int k=0; k<=target; k++){
            int notTake = dp[i-1][k];
            int take = false;
            if(arr[i]<=k){
                take = dp[i-1][k-arr[i]];
            }
            dp[i][k] = take + notTake;
        }
    }
    return dp[n-1][target];
}

int tab_spaceOp(vector<int>& arr, int n, int target){
    vector<int> prevRow(target+1);
    vector<int> currRow(target+1);
    // prevRow[0] = currRow[0] = 1;
    // if(arr[0]<=target){
    //     prevRow[arr[0]] = 1;
    // }
    if(arr[0]==0){     //take or not take, both possible
        prevRow[0] = 2;
    } else{
        prevRow[0] = 1;
    }

    if(arr[0]!=0 && arr[0]<=target){    //avoid arr[0] = 0, already taken care above
        prevRow[arr[0]] = 1;
    }
    for(int i=1; i<n; i++){
        for(int k=0; k<=target; k++){
            int notTake = prevRow[k];
            int take = false;
            if(arr[i]<=k){
                take = prevRow[k-arr[i]];
            }
            currRow[k] = take + notTake;
        }
        prevRow = currRow;
    }
    return prevRow[target];
}

int main(){
    vector<int> arr = {1,2,2,3};
    int target = 3;
    int n = arr.size();
    vector<vector<int>> dp(n, vector<int>(target+1, -1));
    //True or False
    cout<<"Recursion: "<<recursion(arr, n-1, target)<<endl;
    cout<<"Memoization: "<<memo(arr, n-1, target, dp)<<endl;
    cout<<"Tabulation: "<<tab(arr, n, target)<<endl;
    cout<<"Tabulation + Space Optimization: "<<tab_spaceOp(arr, n, target)<<endl;
}