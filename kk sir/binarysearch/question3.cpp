//PS: Search in rotated sorted array


#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>

using namespace std;

int main(){
    vector<int> nums = {4,5,6,7,0,1,2};
    int target = 0;
    bool flag = 1;
    int start=0,end=nums.size()-1;
        while(start<=end){
            int mid=(start+end)/2;
            if(nums[mid]==target){
                cout<<mid<<endl;
                flag=0;
                break;
            }
            else if(nums[start]<=nums[mid]){ //mid lies in first increasing sequence
                if(target>=nums[start] && target<nums[mid]){ //target lies in start - mid
                    end=mid-1;
                }
                else start=mid+1; //target lies ahead of mid
            }
            else{  //right side is non decreasing
                if(target>nums[mid] && target<=nums[end]){ //target lies in mid - end
                    start=mid+1;
                }
                else end=mid-1;
            }
        }
        if(flag){
            cout<<-1<<endl;
        }
}