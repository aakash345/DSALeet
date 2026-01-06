#include<iostream>
#include<queue>
#include<cstring>
#include<climits>
#include<math.h>
#include<string>
#include<algorithm>
using namespace std;

int longestBitonicSequence(int n, vector<int> &nums) {
    vector<int> dp1(n, 1);
    for(int i=0; i<n; i++){
        for(int prev=0; prev<i; prev++){
            if(nums[prev]<nums[i] && dp1[i]<1+dp1[prev]){
                dp1[i] = 1 + dp1[prev];
            }
        }
    }

    vector<int> dp2(n, 1);
    int maxi = 0;
    for(int i=n-1; i>=0; i--){
        for(int prev=n-1; prev>i; prev--){
            if(nums[prev]<nums[i] && dp2[i]<1+dp2[prev]){
                dp2[i] = 1 + dp2[prev];
            }
        }
        maxi = max(maxi, dp1[i]+dp2[i]-1);

        //if question asks only bitonic (strictly increasing then strictly decreasing only)
        // if(dp1[i]>1 && dp2[i]>1){
            //     maxi = max(maxi, dp1[i]+dp2[i]-1);
        // }
    }
    return maxi;
}

int main(){
    vector<int> nums = {1,11,2,10,4,5,2,1};
    int n = nums.size();
    int ans = longestBitonicSequence(n, nums);
    cout<<"Longest Bitonic Subsequence: "<<ans<<endl;
}