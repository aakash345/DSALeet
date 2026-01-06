//Count number of nice subarrays
#include<iostream>
#include<vector>
#include<algorithm>
#include<math.h>
#include<set>
#include<unordered_map>

using namespace std;

//hashing approach
int numberOfSubarrays(vector<int>& nums, int k) {
    int n = nums.size();
    unordered_map<int, int> prefixSum;
    int count = 0;
    int sum=0;
    for(int i=0; i<n; i++){
        sum += nums[i]%2;
        if(sum==k){         //or initialize prefixSum[0] = 1 before for loop
            count+=1;
        }
        if(prefixSum.find(sum-k)!=prefixSum.end()){
            count+=prefixSum[sum-k];
        }
        prefixSum[sum]++;
    }
    return count;

    }

int noOfSubarrayWithSumLessThanEqualK(vector<int> arr, int k){
    if(k<0){    //Edge case
        return 0;
    }
    int n = arr.size();
    int l = 0, r = 0;
    int cnt = 0;
    int sum = 0;
    while(r<n){
        sum+= (arr[r]%2);   //will only add if arr[i] is odd
        while(sum>k){
            sum-= (arr[l]%2);   //will only sub if arr[i] is odd
            l++;
        }
        if(sum<=k){
            cnt+= r-l+1;
        }
        r++;
    }
    return cnt;
}

int countNiceSubarrays(vector<int> arr, int goal){
    return noOfSubarrayWithSumLessThanEqualK(arr,goal) - noOfSubarrayWithSumLessThanEqualK(arr,goal-1);
}

int main(){
    vector<int> arr = {1,5,2,1,1};
    int k  = 3;
    cout<<"Number of Nice Subarrays: "<<countNiceSubarrays(arr,k)<<endl;
    cout<<"Hashing: Number of Nice Subarrays: "<<numberOfSubarrays(arr,k)<<endl;
}