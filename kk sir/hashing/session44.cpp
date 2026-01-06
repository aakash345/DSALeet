//GOOGLE
//PS: https://docs.google.com/document/d/1oPj7h3vz0i1DJZune2ERvmnQLTnOKDpOgvma7QYIYew/edit?tab=t.0
// https://leetcode.com/problems/max-number-of-k-sum-pairs/description/
//https://www.desiqna.in/15068/google-oa-swe-intern-july-2023-solution-by-kumar-k

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#include <sstream>
#include <cmath>
#define ll long long int

using namespace std;

//Leetcode
int maxOperations(vector<int>& nums, int k) {
    int max_operations = 0;
    unordered_map<int, int> hashmap;
    for(auto it: nums){
        hashmap[it]++;
    }

    for(int i=0; i<nums.size();i++){
        if(hashmap.find(k-nums[i])!=hashmap.end() && nums[i]!=k-nums[i]){
            max_operations+= min(hashmap[k-nums[i]], hashmap[nums[i]]);
            hashmap[k-nums[i]]=0;
        } else if(nums[i]==k-nums[i]){
            max_operations+= hashmap[nums[i]]/2;
            hashmap[nums[i]]=0;
        }
    }

    return max_operations;
}

// GOOGLE: here first we need to identify possible values of k i.e sum of pair elements
int maxSameNoofPairs(vector<int> arr){
    int i=0;
    int n = arr.size();
    int ans = 0;
    while(i<n){
        int j=0;
        while(j<n){
            int k = arr[i]+arr[j]; //possible k
            int k_ans = maxOperations(arr,k); //leetcode
            ans = max(ans, k_ans);
            j++;
        }
        i++;
    }
    return ans;
}

int main(){
    // vector<int> nums = {3,1,3,4,3};
    // int k = 6;
    vector<int> nums = {1,2,3,4};
    int k = 5;
    cout<<"Leetcode max-number-of-k-sum-pairs: "<<maxOperations(nums,k)<<endl;

    vector<int> arr = {1,2,6,6,5};
    cout<<"Google max-number-of-equal-sum-pairs: "<<maxSameNoofPairs(arr)<<endl;  //TC: O(N^3)
}