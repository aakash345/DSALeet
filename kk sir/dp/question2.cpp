//PS: https://www.desiqna.in/dp2
// Given an array of integers(positive as well as negative) ,select some elements from this array(select a subset) such that:-
// 1. Sum of those elements is maximum(Sum of the subset is maximum) .
// 2. No two elements in the subset should be consecutive.
// Example :- {2,4,6,7,8}
// Answer:- {2+6+8=16}

// APPROACH:
// 1) intialize dp[n]
// 2) derive base cases e.g dp[1], dp[2]
// 3) find the general formula
// 4) run a loop and apply general formula

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>

using namespace std;

int main(){
    vector<int> nums =  {2, -3, 5, -8, 7};
    int n = nums.size();
    vector<int> dp(n);
    dp[0] = max(nums[0], 0);
    dp[1] = max(dp[0], nums[1]);  //max(nums[1], max(nums[0],0))

    for(int i=2; i<n; i++){
        dp[i] = max(dp[i-1], nums[i]+dp[i-2]);
    }

    cout<<dp[n-1];
}