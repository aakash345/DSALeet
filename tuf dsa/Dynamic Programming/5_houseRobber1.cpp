#include<iostream>
#include<queue>
#include<cstring>
#include<climits>
using namespace std;

int memo(int idx, vector<int>& nums, vector<int>& dp){
    if(idx==0){
        return nums[idx];
    }
    if(idx<0){
        return 0;
    }
    if(dp[idx]!=-1){
        return dp[idx];
    }
    int take = nums[idx] + memo(idx-2, nums, dp);
    int notTake = 0 + memo(idx-1, nums, dp);
    return dp[idx] = max(take, notTake);
}

int tab(vector<int>& nums){
    int n = nums.size();
    int prev2 = 0;  //not pick  idx-2
    int prev1 = nums[0];    //pick  idx-1
    for(int i=1; i<n; i++){
        int take = nums[i]; //means we have to take idx-2 i.e prev only if i>1
        if(i>1){
            take+= prev2;
        }
        int notTake = 0 + prev1;    //means we have to consider previous adjancent best
        int curr = max(take, notTake);
        prev2 = prev1;
        prev1 = curr;
    }
    return prev1;   //at end i will be at n (out of array, prev will be at n-1)
}

int main(){
    vector<int> arr = {2,1,4,9};
    int n = arr.size();
    vector<int> dp(n,-1);
    cout<<"Memoization: "<<memo(n-1, arr, dp)<<endl;
    cout<<"Memoization: "<<tab(arr)<<endl;
}