// https://leetcode.com/problems/count-number-of-nice-subarrays/
// https://www.youtube.com/watch?v=EvGyG2yTip8

//DEADLY TEST CASES: 0 is a multiple of k

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#include <sstream>

using namespace std;

bool checkSubarraySum(vector<int>& nums, int k) {
    int prefixSum = 0;
    unordered_map<int, int> hashmap;
    int count_0 = 0;
    for(int i=0; i<nums.size(); i++){
        prefixSum += nums[i];
        int rem = prefixSum%k;
        if(rem==0 && i>=1){
            cout<<"start to end"<<endl;
            return true;
        }
        if(nums[i]%k==0 && i>0 && nums[i-1]==0){
            return true;
        }
        cout<<"Rem "<<rem<<i<<endl;
        if(hashmap.find(prefixSum%k)!=hashmap.end()){
            if(i-hashmap[prefixSum%k]>=2){
                cout<<"some sub"<<endl;
                return true;
            }
        }
        if(i>0 && nums[i]==0){
            count_0++;
            cout<<"Inside"<<endl;
            if(count_0>=2 && nums[i-1]==0){
                return true;
            }
        } else{
            count_0 = 0;
        }
        hashmap[prefixSum%k] = i;
    }
    return false;
}

int main(){
    // vector<int> arr = {5,0,0,0};
    // int k = 3;
    // vector<int> arr = {23,0,0};
    // int k = 6;
    vector<int> arr = {1,3,0,6};
    int k = 6;
    cout<<checkSubarraySum(arr,k)<<endl;
}