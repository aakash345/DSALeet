// PS:  Find Sum of Range  [l……….r] where(l<=r) using Prefix sum.

//APPROACH:
// For given array, construct a prefix array of size n, and prefix[i] = prefix[i-1] + arr[i]. After creating  this prefix Array.
// For any given l and r,
// Sum of the elements in arr in the Range of [l … r] = Prefix[r] - prefix[l-1]


#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>

using namespace std;

int main(){
    // vector<int> nums = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9};
    vector<int> nums = {3, 4, 1, 2, 4, 1};
    int l = 1, r = 4; // Example range [l, r]

    vector<int> prefix_sum_arr;
    prefix_sum_arr.push_back(nums[0]);
    for(int i=1; i<=nums.size(); i++){
        prefix_sum_arr[i] = nums[i] + prefix_sum_arr[i-1];
        cout<<prefix_sum_arr[i]<<endl;
    }
    if(l==0){
        cout<<prefix_sum_arr[r]<<endl;
    }
    cout<<prefix_sum_arr[r]-prefix_sum_arr[l-1];
}