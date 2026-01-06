//PS: First and Last occurrence of element in non decreasing array
#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>

using namespace std;

int firstOccurrence(vector<int>& nums, int target){
        int l =0;
        int r = nums.size()-1;
        int res = -1;
        while(l<=r){
            int mid=(l+r)/2;
            if(nums[mid]>=target){
                if(nums[mid]==target) res=mid;
                r=mid-1;
            }
            else l=mid+1;
        }
        return res;
    }

    int lastOccurrence(vector<int>& nums, int target){
        int l =0;
        int r = nums.size()-1;
        int res = -1;
        while(l<=r){
            int mid=(l+r)/2;
            if(nums[mid]<=target){
                if(nums[mid]==target) res=mid;
                l=mid+1;
            }
            else{
                r=mid-1;
            }
        }
        return res;
    }
    vector<int> searchRange(vector<int>& nums, int target) {
        vector<int> res;
        int first = firstOccurrence(nums, target);
        int last = lastOccurrence(nums, target);
        res.push_back(first);
        res.push_back(last);

        return res;
    }

    int main(){
        vector<int> arr = {5,7,7,8,8,10};
        int target = 8;
        for(auto it: searchRange(arr, target)){
             cout<<it<<endl;
        }
    }