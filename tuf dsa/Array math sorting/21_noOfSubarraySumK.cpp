//Number of Subarrays with Sum K
//refer 8

#include<iostream>
#include<queue>
#include<algorithm>
#include<unordered_map>
#include<unordered_set>
#include<climits>

using namespace std;

int noOfSubarraySumK(vector<int> arr, int k){
    unordered_map<int,int> prefixSum;
    prefixSum[0] = 1;   //Dhyan de
    int n = arr.size();
    int count = 0;
    int sum = 0;

    //O(1) : Avg & Best Case
    //O(N): WOrst in case of collision
    for(int i=0; i<n; i++){
        sum+= arr[i];
        int rem = sum - k;
        if(prefixSum.find(rem)!=prefixSum.end()){
            count+= prefixSum[rem];
        }
        prefixSum[sum]+=1;
    }

    return count;
}

int main(){
    vector<int> arr = {1,2,3,-3,1,1,1,4,2,-3};
    vector<int> arr2 = {3,-3,1,1,1};   //to know why prefixSum[0] = 1 is important
    int k = 3;
    cout<<"No of Subarrays: "<<noOfSubarraySumK(arr, k);
}