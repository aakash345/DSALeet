//PS: https://atcoder.jp/contests/dp/tasks/dp_a

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>

using namespace std;

int main(){
    vector<int> nums = {30,10,60,10,60,50};
    // vector<int> nums = {10, 10};
    // vector<int> nums = {10,30,40,20};
    int n = nums.size();
    vector<int> dp(n);

    dp[0] = 0;
    dp[1] = abs(nums[1] - nums[0]);

    for(int i=2; i<n; i++){
        dp[i] = min(abs(nums[i-1]-nums[i])+dp[i-1], abs(nums[i-2]-nums[i])+dp[i-2]);
    }

    cout<<dp[n-1]<<endl;

}