#include<iostream>
#include<queue>
#include<cstring>
#include<climits>
#include<math.h>
#include<string>
#include<algorithm>
using namespace std;

int recursion(int i, bool buy, vector<int>& arr, int n){
    if(i==n){
        return 0;
    }
    int cost = 0;
    if(buy){
        cost = max(-arr[i] + recursion(i+1, 0, arr, n), 0 + recursion(i+1, 1, arr, n));
    }
    else{
        cost = max(arr[i] + recursion(i+1, 1, arr, n), 0 + recursion(i+1, 0, arr, n));
    }
    return cost;
}
int memo(int i, bool buy, vector<int>& arr, int n, vector<vector<int>>& dp){
    if(i==n){
        return 0;
    }
    if(dp[i][buy]!=-1){
        return dp[i][buy];
    }
    int cost = 0;
    if(buy){
        cost = max(-arr[i] + memo(i+1, 0, arr, n, dp), 0 + memo(i+1, 1, arr, n, dp));
    }
    else{
        cost = max(arr[i] + memo(i+1, 1, arr, n, dp), 0 + memo(i+1, 0, arr, n, dp));
    }
    return dp[i][buy] = cost;
}
int tab(vector<int>& arr, int n){
    vector<vector<int>> dp(n+1, vector<int>(2, 0));
    for(int i=n-1; i>=0; i--){
        for(int buy=0; buy<=1; buy++){
            int cost = 0;
            if(buy){
                cost = max(-arr[i] + dp[i+1][0], 0 + dp[i+1][1]);
            }
            else{
                cost = max(arr[i] + dp[i+1][1], 0 + dp[i+1][0]);
            }
            dp[i][buy] = cost;
        }
    }
    return dp[0][1];
}

int tab_spaceOp(vector<int>& arr, int n){
    vector<int> nextRow(2, 0);
    vector<int> currRow(2, 0);
    for(int i=n-1; i>=0; i--){
        for(int buy=0; buy<=1; buy++){
            int cost = 0;
            if(buy){
                cost = max(-arr[i] + nextRow[0], 0 + nextRow[1]);
            }
            else{
                cost = max(arr[i] + nextRow[1], 0 + nextRow[0]);
            }
            currRow[buy] = cost;
        }
        nextRow = currRow;
    }
    return nextRow[1];
}

int main(){
    vector<int> arr = {7,1,5,3,6,4};
    int n = arr.size();
    // int res = recursion(0, 1, arr, n);
    vector<vector<int>> dp(n, vector<int>(2, -1));
    // int res = memo(0, 1, arr, n, dp);
    // int res = tab(arr, n);
    int res = tab_spaceOp(arr, n);
    cout<<"Max Profit: "<<res<<endl;
}