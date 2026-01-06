#include<iostream>
#include<queue>
#include<unordered_map>
using namespace std;

vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        vector<int>res;
        deque<int> dq;
        for(int i=0;i<nums.size();i++){
            if(!dq.empty() && dq.front()==i-k){ //deque front is out of window
                dq.pop_front();
            }
            while(!dq.empty() && nums[dq.back()]<nums[i]){
                dq.pop_back();
            }
            dq.push_back(i);
            if(i>=k-1){  //only op ans when i is atleast k elements (exactly window side)
                res.push_back(nums[dq.front()]);
            }
        }
        return res;
    }

int main(){
    vector<int>arr = {1,3,-1,-3,5,3,6,7};
    int k=3;
    vector<int>res = maxSlidingWindow(arr,k);
    for(auto it:res){
        cout<<it<<endl;
    }
}