//Subarray: Continuous part of array
//Subsequence: Any part of array

//Problem: Find Longest Subarray with sum K

#include<iostream>
#include<queue>
#include<algorithm>
#include<unordered_map>

using namespace std;

//PrefixSum + Hashing
int longestSubarrayWithSumK_forNegatives(vector<int> arr, int k){
    unordered_map<int,int> prefixSum;
    int sum = 0;
    int maxLen = 0;
    for(int i=0; i<arr.size(); i++){
        sum+= arr[i];
        if(sum==k){
            maxLen = max(maxLen, i+1);
        }
        int rem = sum - k;
        if(prefixSum.find(rem)!=prefixSum.end()){
            int len = i - prefixSum[rem];
            maxLen = max(maxLen, len);
        }

        if(prefixSum.find(sum)==prefixSum.end()){
            prefixSum[sum] = i;
        }
    }
    return maxLen;

}

//Two Pointer + Greedy
int longestSubarrayWithSumK(vector<int> arr, int k){
    int sum = arr[0];   //Dhyan de
    int left = 0, right = 0;
    int n = arr.size();
    int maxLen = 0;

    while(right<n){
        while(left<=right && sum>k){
            sum -= arr[left];
            left++;
        }

        if(sum==k){
            maxLen = max(maxLen, right-left+1);
        }

        right++;
        if(right<n){
            sum+= arr[right];
        }
    }

    return maxLen;
}

int main(){
    vector<int> arr = {1,2,3,1,1,1,1,4,2,3};
    int k = 3;
    cout<<"Longest Subarray With Sum K (for +,-,0): "<<longestSubarrayWithSumK_forNegatives(arr,k)<<endl;
    cout<<"Longest Subarray With Sum K (for +,0): "<<longestSubarrayWithSumK(arr,k)<<endl;

}