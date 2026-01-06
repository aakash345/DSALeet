//PS: You are given a sorted array consisting of only integers where every element appears exactly twice, except for one element which appears exactly once.
// Return the single element that appears only once.
// Input: nums = [1,1,2,3,3,4,4,8,8]
// Output: 2

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>

using namespace std;


int singleNonDuplicate(vector<int>& nums) {
    int start  = 0;
    int end = nums.size()-1;
    while(start<=end){
        int mid = (start+end)/2;
        if(mid==0){
            return nums[mid];
        }
        if(nums[mid]!=nums[mid+1] && nums[mid]!=nums[mid-1]){
            return nums[mid];
        }
        else if(nums[mid]==nums[mid+1]){
            if(mid%2==0){
                start = mid+1;
            } else{
                end = mid-1;
            }
        } else{
            if(mid%2!=0){
                start = mid+1;
            } else{
                end = mid-1;
            }
        }
    }
    return -1;
}