//Problem Statement: Given a number of stairs and a frog, the frog wants to climb from the 0th stair to the (N-1)th stair. At a time the frog can climb either one or two steps. A height[N] array is also given. Whenever the frog jumps from a stair i to stair j, the energy consumed in the jump is abs(height[i]- height[j]), where abs() means the absolute difference. We need to return the minimum energy that can be used by the frog to jump from stair 0 to stair N-1
#include<iostream>
#include<queue>
#include<cstring>
#include<climits>
using namespace std;

int minCost_memo(int idx, int k, vector<int>& height, vector<int>& dp){
    if(idx==0){
        return 0;
    }
    if(dp[idx]!=-1){
        return dp[idx];
    }
    int minSteps = INT_MAX;
    for(int j=1; j<=k; j++){
        if(idx-j>=0){
            int jump = minCost_memo(idx-j, k, height, dp) + abs(height[idx] - height[idx-j]);
            minSteps = min(minSteps, jump);
        }
    }
    return dp[idx] = minSteps;
}

int minCost_tab(vector<int>& height, int k, vector<int>& dp) {
    dp[0] = 0;
    int n = height.size();
    for(int i=1; i<n; i++){
        int minSteps = INT_MAX;
        for(int j=1; j<=k; j++){
            if(i-j>=0){
                int jump = dp[i-j] + abs(height[i] - height[i-j]);
                minSteps = min(minSteps, jump);
            }
        }
        dp[i] = minSteps;
    }
    return dp[n-1];
}

int main(){
    // vector<int> heights = {10, 5, 20, 0, 15};   //op: 15
    // int k = 2;
    vector<int> heights = {15, 4, 1, 14, 15};   //op: 2
    int k = 3;
    int n = heights.size();
    vector<int> dp(n, -1);
    int idx = n-1;
    cout<<"Memoization: "<<minCost_memo(idx, k, heights, dp)<<endl;
    vector<int> dp2(n, -1);
    cout<<"Tabulation Only: "<<minCost_tab(heights, k, dp2)<<endl;
}