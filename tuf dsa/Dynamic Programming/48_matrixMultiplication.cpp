#include<iostream>
#include<queue>
#include<cstring>
#include<climits>
#include<math.h>
#include<string>
#include<algorithm>
using namespace std;

int recursion(int i, int j, vector<int>& arr){
    if(i==j){
        return 0;
    }
    int mini = 1e9;
    for(int k=i; k<=j-1; k++){
        int steps = (arr[i-1] * arr[k] * arr[j]) + recursion(i,k,arr) + recursion(k+1, j, arr);
        mini = min(mini, steps);
    }
    return mini;
}

int memo(int i, int j, vector<int>& arr, vector<vector<int>>& dp){
    if(i==j){
        return 0;
    }
    if(dp[i][j]!=-1){
        return dp[i][j];
    }
    int mini = 1e9;
    for(int k=i; k<=j-1; k++){
        int steps = (arr[i-1] * arr[k] * arr[j]) + memo(i,k,arr,dp) + memo(k+1, j, arr,dp);
        mini = min(mini, steps);
    }
    return dp[i][j] = mini;
}
int tab(int n, vector<int>& arr){
    vector<vector<int>> dp(n, vector<int>(n,0));
    for(int i=0; i<n; i++){
        dp[i][i] = 0;
    }
    for(int i=n-1; i>=1; i--){
        for(int j=i+1; j<=n-1; j++){
            int mini = 1e9;
            for(int k=i; k<=j-1; k++){
                int steps = (arr[i-1] * arr[k] * arr[j]) + dp[i][k] + dp[k+1][j];
                mini = min(mini, steps);
            }
            dp[i][j] = mini;
        }
    }
    return dp[1][n-1];
}

int main(){
    vector<int> arr = {10,20,30,40,50};
    int n = arr.size();
    // int res = recursion(1, n-1, arr);
    vector<vector<int>> dp(n, vector<int>(n,-1));
    // int res = memo(1, n-1, arr, dp);
    int res = tab(n, arr);
    cout<<"Min Operations to Multiply: "<<res<<endl;
}