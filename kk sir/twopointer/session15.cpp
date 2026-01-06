//https://leetcode.com/problems/longest-continuous-subarray-with-absolute-diff-less-than-or-equal-to-limit/description/

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#include<math.h>
#include<deque>

using namespace std;

//CATCH: For a subarray, if we select any two element, their diff should be less than eq to limit

int longestSubarray(vector<int>& nums, int limit) {
    int currMax = 0;
    int diff = 0;
    int maxSize = 0;
    for(int i=0, j=0; j<nums.size(); j++){
        diff = abs(nums[i]-nums[j]);
        if(diff>limit){
            i++;
            maxSize = max(maxSize, currMax);
        }
        if(i!=j){
            currMax = j-i+1;
        }
    }
    return maxSize;
}


//Use 2 deque, one to store elements in Increasing order (minimum at front), other to store elements in Decreasing order (maximum at front)
// For every subarray, max element will be at front of max queue and min element will be at front of min queue.
// Remove

int longestSubarray3(vector<int>& arr, int limit){
    int ans = 0;
    int i = 0;
    deque<int> max_q; //monotonic decrease, max at front
    deque<int> min_q; //monotonic increase, min at front
    int n = arr.size();
    for(int j=0; j<n; j++){
        while(min_q.size()>0 && arr[j]<min_q.back()){ //the new element is more smaller than elements which came till now (check from back)
            min_q.pop_back();
        }
        min_q.push_back(arr[j]);

        while(max_q.size()>0 && arr[j]>max_q.back()){ //the new element is more bigger than elements which came till now (check from back)
            max_q.pop_back();
        }
        max_q.push_back(arr[j]);

        while(!min_q.empty() && !max_q.empty() && abs(max_q.front()-min_q.front())>limit){
            if(max_q.front()==arr[i]){ //we will move window forward, so we will check if the element present at maxq front is element we are going to remove
                max_q.pop_front();
            }
            if(min_q.front()==arr[i]){ //same for min queue
                min_q.pop_front();
            }
            i++;
        }

        ans = max(ans, j-i+1);
    }
    return ans;
}

int main(){
    // vector<int> arr = {8,2,4,7};
    // int limit = 4;
    // vector<int> arr = {1,5,6,7,8,10,6,5,6};     //OP: 5
    // int limit = 4;
    // vector<int> arr = {10,1,2,4,7,2};
    // int limit = 5;
    // vector<int> arr = {8};
    // int limit = 10;
    vector<int> arr = {4,2,2,2,4,4,2,2};
    int limit = 0;
    // vector<int> arr = {2,2,2,4,4,2,5,5,5,5,5,2};
    // int limit = 2;
    cout<<longestSubarray3(arr, limit)<<endl;

}
