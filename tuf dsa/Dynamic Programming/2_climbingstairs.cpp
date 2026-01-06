#include<iostream>
#include<queue>
#include<cstring>
using namespace std;

//App1: Memoization
int solve(int n, vector<int>&dp){
    if(n==1 || n==0){
        return 1;
    }
    if(dp[n]!=-1){
        return dp[n]%1000000007;
    }
    return dp[n] = (solve(n-1,dp)+solve(n-2,dp))%1000000007;
}

//App2: Tabluation + Space Optimization
int climbStairs(int n) {
    int prev1 = 1;
    int prev2 = 1;
    int curr = 0;
    for(int i=2; i<=n; i++){
        curr = prev1+prev2;
        prev2 = prev1;
        prev1 = curr;
    }
    return prev1;
}

int main(){
    int n = 10;
    vector<int>dp(n+1,-1);
    cout<<solve(n,dp)<<endl;
    cout<<climbStairs(n)<<endl;
}