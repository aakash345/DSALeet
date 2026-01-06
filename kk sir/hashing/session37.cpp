//ATLASSIAN

//PS: https://docs.google.com/document/d/1OCAb20_tmqR3F1euecjQGxE__0gjdfEvdFeoUf2cO3I/edit?tab=t.0

// 1) Find the number of ways to divide the given array in two equal parts.
// 2) Find the number of ways to divide the given array in three equal parts.
// 3) Find the number of ways to divide the given array in four equal parts.

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#include <sstream>

using namespace std;

int waysToDivide2Equal(vector<int> arr){
    int prefixSum = 0;
    int totalSum = 0;
    int count = 0;

    for(auto it: arr){
        totalSum+= it;
    }

    // Iterate through the elements to find the equilibrium point
    for(int i=0; i<arr.size(); i++){
        prefixSum+= arr[i];

        int rhs = totalSum-prefixSum;
        if(prefixSum==rhs){
            count++;
        }
    }
    return count;
}

int waysToDivide3Equal(vector<int> arr){
    int count = 0;
    int totalSum = 0;
    for(auto it: arr){
        totalSum+= it;
    }

    if(totalSum%3==0){
        unordered_map<int, int> prefix_sum_count; // hashmap to store frequency of prefix sums
        int sum = 0;
        int y = totalSum/3;
        for(int i=0; i<arr.size()-1; i++){
            sum += arr[i];

            // If prefix_sum equals 2*y, check how many times y has occurred so far
            if(sum==2*y){
                count += prefix_sum_count[y]; // Add the frequency of sum / 2 (which is y) to count
            }
            prefix_sum_count[sum]++;
        }

    }
    return count;
}

int waysToDivide4Equal(vector<int> nums){
    int count = 0;
    int n = nums.size();

    vector<int> suff(n); // suffix sum array
    suff[n-1] = nums[n-1];

    unordered_map<int, int>prefixMap;  // map to store occurrence while prefixing
    unordered_map<int, int>suffixMap; // map to store occurrence while postfixing

    suffixMap[nums[n-1]] = 1;
    // filling suffix array
    for(int i=n-2;i>=0;i--){
        suff[i] = suff[i+1] + nums[i];
        suffixMap[suff[i]] += 1;
    }

    int preSum = nums[0] + nums[1];
    int total_sum = suff[0];

    int y = total_sum/2;
    int x = y/2;

    //since we need at least 2 elements on left
    prefixMap[nums[0]] = 1;
    prefixMap[nums[0] + nums[1]] += 1;
    suffixMap[suff[0]]--;
    suffixMap[suff[1]]--;

    for(int i=2; i<n; i++){
        preSum += nums[i];
        prefixMap[preSum] += 1;
        suffixMap[suff[i]]--;

        if(preSum==y){ //if on the left side of stick, sum becomes half of total, it means left side can be divided into 2 and right side can be divided into two
            int lp = prefixMap[x];  //frequency of total_sum/4 gives the number of ways the part can be divided into two i.e x
        	int rp = suffixMap[x];
        	count += lp*rp;
        }
    }
    return count;
}

int main(){
    vector<int> arr_2equal = {2,3,1,4,0,1,3,2,4};
    vector<int> arr_3equal = {1,2,0,3,2,1};
    vector<int> arr_4equal = {4,2,1,0,-1,1,7,3,3,1,-3,3,7};

    cout<<"Number of ways to divide the array in 2 equal parts: "<<waysToDivide2Equal(arr_2equal)<<endl;
    cout<<"Number of ways to divide the array in 3 equal parts: "<<waysToDivide3Equal(arr_3equal)<<endl;
    cout<<"Number of ways to divide the array in 4 equal parts: "<<waysToDivide4Equal(arr_4equal)<<endl;

}