//PS: Given an array having both positive and negative integers. The task is to compute the length of the largest subarray with sum 0.
// Input: arr[] = {15,-2,2,-8,1,7,10,23}, n = 8
// Output: 5
// Explanation: The largest subarray with sum 0 is -2 2 -8 1 7.


#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include<limits.h>

using namespace std;


int maxLen(vector<int>& arr, int n) {
        // Your code here
        unordered_map<int,int> prefixSum;
        int maxLength = 0;
        int sum = 0;
        for(int i=0;i<n;i++){
            sum+= arr[i];
            if(sum==0){
                maxLength = i+1;
            } else{
                if(prefixSum.find(sum)!=prefixSum.end()){
                    maxLength = max(maxLength, i-prefixSum[sum]);
                } else{
                    prefixSum[sum] = i;
                }
            }
        }
        return maxLength;
    }