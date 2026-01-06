#include<iostream>
#include<queue>
#include<cstring>
using namespace std;

//Min Cost to climb stairs
//App1: Memoization
int solveMinCost(vector<int>& cost, vector<int>& dp, int idx){
    //we can start from 0 or 1 index
    if(idx==0){
        return cost[0];
    }
    if(idx==1){
        return cost[1];
    }
    if(dp[idx]!=-1){
        return dp[idx];
    }
    int prev1_cost = solveMinCost(cost, dp, idx-1);
    int prev2_cost = solveMinCost(cost, dp, idx-2);
    if(idx==cost.size()){   //when we reach at top, out of array
        return dp[idx] = min(prev1_cost, prev2_cost);
    }
    return dp[idx] = cost[idx] + min(prev1_cost, prev2_cost);
}
int minCostClimbingStairs(vector<int>& cost) {
    //App2: Optimized
    int n = cost.size();
    int prev2 = cost[0];
    int prev1 = abs(cost[1]-cost[0]);
    for(int i=1; i<n; i++){
        int first_step = prev1 + abs(cost[i]-cost[i-1]);
        int second_step = prev2 + abs(cost[i]-cost[i-2]);
        int curr = min(first_step, second_step);
        prev2 = prev1;
        prev1 = curr;
    }
    return prev1;
}

int main(){
    vector<int> cost = {10,15,20};
    int n = cost.size();
    vector<int> dp(n+1, -1);
    cout<<"Memoization: "<<solveMinCost(cost, dp, n)<<endl;
    cout<<"Tabulation + Space Optimization: "<<minCostClimbingStairs(cost);
}