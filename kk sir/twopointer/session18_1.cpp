//https://leetcode.com/contest/biweekly-contest-119/problems/length-of-longest-subarray-with-at-most-k-frequency/

// Input: nums = [1,2,3,1,2,3,1,2], k = 2
// Output: 6
// Explanation: The longest possible good subarray is [1,2,3,1,2,3] since the values 1, 2, and 3 occur at most twice in this subarray. Note that the subarrays [2,3,1,2,3,1] and [3,1,2,3,1,2] are also good.
// It can be shown that there are no good subarrays with length more than 6.

// Input: nums = [1,2,1,2,1,2,1,2], k = 1
// Output: 2
// Explanation: The longest possible good subarray is [1,2] since the values 1 and 2 occur at most once in this subarray. Note that the subarray [2,1] is also good.
// It can be shown that there are no good subarrays with length more than 2.


#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#include<math.h>

using namespace std;

int maxSubarrayLength(vector<int>& nums, int k) {
    int maxLength = 0;
    int i = 0, j = 0;
    unordered_map<int, int> freqMap;
    int n = nums.size();
    int c = 0;
    freqMap[nums[0]]++;
    while(i<n && j<n){
        if(i==j){
            c = freqMap[nums[j]];
            if(c>k){
                i++;
                j++;
            } else{
                int length = 1;
                maxLength = max(length, maxLength);
                j++;
                if(j<n){
                    freqMap[nums[j]]++;
                }
            }
        } else{
            c = freqMap[nums[j]];
            if(c>k){
                freqMap[nums[i]]--;
                i++;
                freqMap[nums[j]]--;
                j--;
                if(i>j){
                    j = i;
                    freqMap[nums[j]]++;
                }
            } else{
                maxLength = max(maxLength, abs(j-i)+1);
                j++;
                if(j<n){
                    freqMap[nums[j]]++;
                }
            }
        }
    }

    return maxLength;
}

int main(){
    vector<int> arr = {1,2,3,1,2,3,1,2};
    int k = 2;
    cout<<maxSubarrayLength(arr,k)<<endl;
}