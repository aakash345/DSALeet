// https://leetcode.com/problems/shortest-subarray-with-or-at-least-k-ii/description/
// Given an array of all non-negative numbers; find the shortest subarray whose OR >= K
// OR is an increasing function just like sum; so you can use the same two pointer template and get your job done.

// Same as previous question but the difference is we cannot subtract windowSum from left like sum (windowSum-arr[left], left++) because for OR operation we need to calculate again OR(i+1, j)

// Each number is made of 31 bits, so we can make 31 arrays

//We will start from 30th bit, and for each number we will calulcate its jth bit
// if j=30, then for all numbers in arr, we will calculate their 30th bit

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#include<math.h>

using namespace std;


// Function to extract the j-th bit of a number
bool jth_bit(int num, int j) {
    return (num & (1 << j)) != 0;
}
// 1 << j: This part creates a bitmask.
// << is the left shift operator. It shifts the binary representation of 1 (which is 00000001) to the left by j positions.
// For example, if j is 2, 1 << j would result in 00000100 (binary representation of 4). This creates a number where only the j-th bit is set to 1.
// num & (1 << j): This performs a bitwise AND operation between the given number (num) and the created bitmask.
// Bitwise AND compares the corresponding bits of both operands. If both bits are 1, the result for that position is 1; otherwise, it's 0.
// This effectively isolates the j-th bit of the num. If the j-th bit of num is 1, the result of the AND operation will be non-zero. Otherwise, it will be 0.
// (num & (1 << j)) != 0: This checks if the result of the bitwise AND operation is not equal to 0.
// If the j-th bit of num is 1, the result of the AND operation will be non-zero, and the condition will be true.
// If the j-th bit of num is 0, the result of the AND operation will be 0, and the condition will be false.

int OR(int i, int j, vector<vector<int>> &prefixSum){
    int k = 0;
    for(int u=0;u<=30;u++){
        int one = prefixSum[u][j] - i > 0 ? prefixSum[u][i-1] : 0;
        if(one>=1){
            k = k + pow(2,u);
        }
    }
    return k;
}

int minimumSubarrayLength(vector<int>& nums, int k) {
    int n = nums.size();
    // Declare a 2D array to store the bits
    vector<vector<bool>> bit(31, vector<bool>(n));

    // Extract and store bits in the 2D array
    for (int j = 30; j >= 0; j--) {
        for (int i = 0; i < n; i++) {
            bit[j][i] = jth_bit(nums[i], j);
        }
    }


    vector<vector<int>> prefixSum(31, vector<int>(n,0));
    for(int j=30;j>=0;j--){
        for(int i=0;i<n;i++){
             if (i == 0) {
                prefixSum[j][i] = bit[j][i];
            } else {
                prefixSum[j][i] = prefixSum[j][i - 1] + bit[j][i];
            }
        }
    }

    for (int j = 0; j <= 3; j++) {
        for (int i = 0; i < n; i++) {
            cout<<bit[j][i]<<" ";
        }
        cout<<endl;
    }
    cout<<"----------"<<endl;
    for (int j = 0; j <= 3; j++) {
        for (int i = 0; i < n; i++) {
            cout<<prefixSum[j][i]<<" ";
        }
        cout<<endl;
    }

    //Two pointer template
    int minLength = INT_MAX;
    cout<<minLength<<endl;
    int left = 0;
    int windowOR = 0;

    for(int right=0; right<n; right++){
        windowOR = OR(left, right, prefixSum);
        while(windowOR>=k && left<=right){
            minLength = min(minLength, right-left+1);
            windowOR = OR(left+1, right, prefixSum);
            left++;
        }
    }
    if(minLength==INT_MAX){
        return -1;
    }
    return minLength;
}


int main() {
    // vector<int> nums = {1,2,3};
    // int k = 2;
    // vector<int> nums = {2,1,8};
    // int k = 10;
    vector<int> nums = {2,1,9,12};
    int k = 21;

    cout<<minimumSubarrayLength(nums, k);

}