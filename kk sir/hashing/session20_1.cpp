//PS: https://leetcode.com/problems/count-number-of-nice-subarrays/
//https://www.youtube.com/watch?v=_WbCsTLRgAs
#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>

using namespace std;


int numberOfSubarrays(vector<int>& nums, int k) {
    int n = nums.size();
    unordered_map<int, int> prefixSum;
    int count = 0;
    int sum=0;
    for(int i=0; i<n; i++){
        sum += nums[i]%2;
        if(sum==k){
            count+=1;
            cout<<i<<" "<<sum<<endl;
        }
        if(prefixSum.find(sum-k)!=prefixSum.end()){
            cout<<i<<" "<<sum-k<<" "<<prefixSum[sum-k]<<endl;
            count+=prefixSum[sum-k];
            cout<<count<<endl;
        }
        prefixSum[sum]++;
    }
    return count;

}

int main(){
    // vector<int> arr = {1,1,2,1,1};
    vector<int> arr = {2,2,2,1,2,2,1,2,2,2};
    int k = 2;
    cout<<numberOfSubarrays(arr, k)<<endl;
}