//PS: https://atcoder.jp/contests/dp/tasks/dp_b
#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>

using namespace std;

int main(){
    vector<int> nums = {10,30,40,50,20};
    int k = 3;
    int n = nums.size();
    vector<int> dp(n);
    dp[0] = 0;
    dp[1] = abs(nums[0]-nums[1]);
    for(int i=2; i<n; i++){
        int answer = INT_MAX;
        int j=1;
        while(j<=k && i-j>=0){
            int option = abs(nums[i-j]-nums[i]) + dp[i-j];
            answer = min(answer, option);
            j++;
        }
        dp[i] = answer;
        cout<<answer<<endl;
    }
    cout<<dp[n-1]<<endl;
}