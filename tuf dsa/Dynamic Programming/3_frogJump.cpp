//Problem Statement: Given a number of stairs and a frog, the frog wants to climb from the 0th stair to the (N-1)th stair. At a time the frog can climb either one or two steps. A height[N] array is also given. Whenever the frog jumps from a stair i to stair j, the energy consumed in the jump is abs(height[i]- height[j]), where abs() means the absolute difference. We need to return the minimum energy that can be used by the frog to jump from stair 0 to stair N-1
#include<iostream>
#include<queue>
#include<cstring>
#include<climits>
using namespace std;

int minCost_memo(int idx, vector<int>& height, vector<int>& dp){
    if(idx==0){
        return 0;
    }
    if(dp[idx]!=-1){
        return dp[idx];
    }
    int one_step = minCost_memo(idx-1, height, dp) + abs(height[idx]-height[idx-1]);
    int two_step = INT_MAX;
    if(idx>1){
        two_step = minCost_memo(idx-2, height, dp) + abs(height[idx]-height[idx-2]);
    }
    return dp[idx] = min(one_step, two_step);
}

int minCost_tab(vector<int>& height) {
    int prev2 = 0; //-1 idx
    int prev1 = 0;  //0 idx (0->0)
    int n = height.size();
    int curr = 0;
    for(int i=1; i<n; i++){
        int left = prev1 + abs(height[i]-height[i-1]);
        int right = INT_MAX;
        if(i>1){
            right = prev2 + abs(height[i]-height[i-2]);
        }
        curr = min(left,right);
        prev2 = prev1;
        prev1 = curr;
    }
    return curr;
}

int main(){
    vector<int> heights = {30,10,60,10,60,50};
    int n = heights.size();
    vector<int> dp(n, -1);
    int idx = n-1;
    cout<<"Memoization: "<<minCost_memo(idx, heights, dp)<<endl;
    cout<<"Tabulation + Space Optimization: "<<minCost_tab(heights)<<endl;
}