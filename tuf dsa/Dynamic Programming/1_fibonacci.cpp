#include<iostream>
#include<queue>
#include<cstring>
using namespace std;

//Memoisation:- TC: O(N), SC: O(N) + O(N)
int solve(vector<int>&dp, int n){
    if(n<=1){
        return n;
    }
    if(dp[n]!=-1){
        return dp[n];   //step 1
    }
    return dp[n] = solve(dp,n-1)+solve(dp,n-2);   //step 2
}

//Tabulation:- TC: O(N), SC: O(N)
int tabulation(vector<int>&dp, int n){
    dp[0] = 0;
    dp[1] = 1;
    for(int i=2;i<=n;i++){
        dp[i] = dp[i-1]+dp[i-2];
    }
    return dp[n];
}
//Space Optimization:- TC: O(N), SC: O(1)
int optimized(int n){
    int prev1 = 1;
    int prev2 = 0;
    int curr;
    for(int i=2;i<=n;i++){
        curr = prev1+prev2;
        prev2 = prev1;
        prev1 = curr;
    }
    return prev1;
}
int main(){
    int n=5;
    vector<int>dp(n+1,-1);  //step 0
    cout<<solve(dp,n)<<endl;
    cout<<tabulation(dp,n)<<endl;
    cout<<optimized(n)<<endl;
}