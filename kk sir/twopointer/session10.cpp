//PS: https://docs.google.com/document/d/1nk2_gDgEson0vwKCgPUUKgdiBmygNL7ctlNuUTGu75E/edit?tab=t.0

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#define ll long long

using namespace std;

int ShortestSumLessThanK(vector<int> arr, int k){
    int minLength = INT_MAX;
    int left = 0;
    int n = arr.size();
    int windowSum = 0;
    for(int right=0; right<n; right++){
        windowSum += arr[right];
        while(windowSum>=k && left<=right){
            minLength = min(minLength, right-left+1);
            windowSum-= arr[left];
            left++;
        }
    }
    return minLength;
}

int main(){
    vector<int> nums = {1, 2, 3, 4, 5};
    int k = 11;
    //OP: 3
    cout<<"Shortest Subarray with sum>=k: "<<ShortestSumLessThanK(nums, k)<<endl;
}

// TEMPLATE: shortest subarray whose sum >= K
//Another template: sum<=k : session4

//     int n = nums.size();

//     int minLength = numeric_limits<int>::max();
//             int windowSum = 0;
//     int left = 0;

//     for (int right = 0; right < n; ++right) {
//         windowSum += arr[right]
//          while (windowSum >= k && left<=right) {
//          -> in the whole algorithm this loop will only go from left = 0 till left = n-1 so only total O(N) extra operations.
//             minLength = min(minLength, right - left + 1);
//            windowSum-= arr[left]
//                        ++left;
//         }
//        if(left<=right){

//         }
//         else{
//         	right = left
//         	;
//         }
//     //RRRRR
//     }
