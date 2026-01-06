#include<iostream>
#include<queue>
#include<cstring>
#include<climits>
#include<math.h>
using namespace std;

int recursion(int idx, int target, vector<int>& price){
    if(idx==0){
        return target*price[0];
    }
    int notTake = 0 + recursion(idx-1, target, price);
    int take = INT_MIN;
    int rodLength = idx+1;
    if(rodLength<=target){
        take = price[idx] + recursion(idx, target-rodLength, price);
    }
    return max(take, notTake);
}
int memo(int idx, int target, vector<int>& price, vector<vector<int>>& dp){
    if(idx==0){
        return target*price[0];
    }
    if(dp[idx][target]!=-1){
        return dp[idx][target];
    }
    int notTake = 0 + memo(idx-1, target, price, dp);
    int take = INT_MIN;
    int rodLength = idx+1;
    if(rodLength<=target){
        take = price[idx] + memo(idx, target-rodLength, price, dp);
    }
    return dp[idx][target] = max(take, notTake);
}

int tab(int target, vector<int>& price){
    int n = price.size();
    vector<vector<int>> dp(n, vector<int>(n+1, 0));
    for(int N=0; N<=target; N++){
        dp[0][N] = N*price[0];
    }
    for(int idx=1; idx<n; idx++){
        for(int N=0; N<=target; N++){
            int notTake = 0 + dp[idx-1][N];
            int take = INT_MIN;
            int rodLength = idx+1;
            if(rodLength<=N){
                take = price[idx] + dp[idx][N-rodLength];
            }
            dp[idx][N] = max(take, notTake);
        }
    }
    return dp[n-1][n];
}
int tab_spaceOp(int target, vector<int>& price){
    int n = price.size();
    vector<int> prevRow(n+1, 0);
    for(int N=0; N<=target; N++){
        prevRow[N] = N*price[0];
    }
    for(int idx=1; idx<n; idx++){
        for(int N=0; N<=target; N++){
            int notTake = 0 + prevRow[N];
            int take = INT_MIN;
            int rodLength = idx+1;
            if(rodLength<=N){
                take = price[idx] + prevRow[N-rodLength];
            }
            prevRow[N] = max(take, notTake);
        }
    }
    return prevRow[n];
}

int main(){
    vector<int> price = {1,5,8,9,10,17,17,20};
    int n = price.size();
    vector<vector<int>> dp(n, vector<int>(n+1, -1));
    cout<<"Recursion: "<<recursion(n-1, n, price)<<endl;
    cout<<"Memoization: "<<memo(n-1, n, price, dp)<<endl;
    cout<<"Tabulation: "<<tab(n, price)<<endl;
    cout<<"Tabulation + Space Optimization: "<<tab_spaceOp(n, price)<<endl;
}