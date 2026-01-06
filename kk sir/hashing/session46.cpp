
//PS: https://docs.google.com/document/d/1_d1CH0HblrFYUgtAPq5FYsNvXo1YD0XsUyZ6OTVHb80/edit?tab=t.0
// https://www.geeksforgeeks.org/longest-mountain-subarray/
// https://www.geeksforgeeks.org/problems/mountain-subarray-problem/0 - X
#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#include <sstream>
#include <cmath>
#define ll long long int

using namespace std;

int longestIncreasingSubarray(vector<int> arr){
    int n = arr.size();
    vector<int> prefix(n); //prefix[i] = longest strictly increasing subarray ending at index i
    prefix[0] = 1;
    int maxAns = 1;
    for(int i=1; i<n; i++){
        if(arr[i-1]<arr[i]){
            prefix[i] = prefix[i-1]+1;
        } else{
            prefix[i] = 1;
        }
        maxAns = max(maxAns, prefix[i]);
    }
    return maxAns;
}

int longestDecreasingSubarray(vector<int> arr){
    int n = arr.size();
    vector<int> suffix(n); //suffix[i] = longest decreasing subarray which start at index i
    suffix[n-1] = 1;
    int maxAns = 1;
    for(int i=n-2; i>=0; i--){
        if(arr[i]>arr[i+1]){
            suffix[i] = suffix[i+1]+1;
        } else{
            suffix[i] = 1;
        }
        maxAns = max(maxAns, suffix[i]);
    }
    return maxAns;
}

int largestMountain(vector<int> arr){
    int n = arr.size();
    vector<int> suffix(n); //suffix[i] = longest decreasing subarray which start at index i
    suffix[n-1] = 1;
    int maxAns = 0;
    for(int i=n-2; i>=0; i--){
        if(arr[i]>arr[i+1]){
            suffix[i] = suffix[i+1]+1;
        } else{
            suffix[i] = 1;
        }
    }

    vector<int> prefix(n); //prefix[i] = longest strictly increasing subarray ending at index i
    prefix[0] = 1;
    for(int i=1; i<n; i++){
        if(arr[i-1]<arr[i]){
            prefix[i] = prefix[i-1] + 1;
        } else{
            prefix[i] = 1;
        }
        maxAns = max(maxAns, prefix[i] + suffix[i]-1);
    }
    return maxAns;
}

void mountainsWithTop_i(vector<int> arr){
    int n = arr.size();
    vector<int> suffix(n); //suffix[i] = longest decreasing subarray which start at index i
    suffix[n-1] = 1;
    int maxAns = 0;
    for(int i=n-2; i>=0; i--){
        if(arr[i]>arr[i+1]){
            suffix[i] = suffix[i+1]+1;
        } else{
            suffix[i] = 1;
        }
    }

    vector<int> prefix(n); //prefix[i] = longest strictly increasing subarray ending at index i
    prefix[0] = 1;
    for(int i=1; i<n; i++){
        if(arr[i-1]<arr[i]){
            prefix[i] = prefix[i-1] + 1;
        } else{
            prefix[i] = 1;
        }
        cout<<"Number of mountains whose topmost is index "<<i<<" - "<<(prefix[i]-1)*(suffix[i]-1)<<endl;
    }
}

int main(){
    vector<int> arr = {1,2,5,2,1,5,1};
    // vector<int> arr = {20100,18567,28921,1674,15070,22105,30501,27861,26854,23860,16321,15477,11502,10759,4293,3626};
    cout<<"Longest Increasing Subarray: "<<longestIncreasingSubarray(arr)<<endl;
    cout<<"Longest Decreasing Subarray: "<<longestDecreasingSubarray(arr)<<endl;
    cout<<"Largest Mountain: "<<largestMountain(arr)<<endl;
    mountainsWithTop_i(arr);
}


// Q.-> Calculate the longest increasing subarray in an array
// Pref[i] = longest increasing subarray which ends at index “i”
// Final answer = max(pref[1],pref[2],.......pref[n])

// Q.-> Calculate the longest decreasing subarray in an array
// suf[i] = longest decreasing subarray which starts at index “i”
// Final answer = max(suf[1],suf[2],.......suf[n])

// Q.-> Find the largest mountain in the array
// Final answer = max(pref[i] + suf[i] -1)

// Q.-> Calculate the number of mountains whose topmost is index “i”
// ->(suf[i]-1)*(pref[i]-1)
