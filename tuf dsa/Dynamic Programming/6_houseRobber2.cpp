#include<iostream>
#include<queue>
#include<cstring>
#include<climits>
using namespace std;

int rob_tab(vector<int> arr){
    int n = arr.size();
    int prev2 = 0;
    int prev1 = arr[0];
    for(int i=1; i<n; i++){
        int take = arr[i];
        if(i>1){
            take+= prev2;
        }
        int notTake = 0 + prev1;
        int curr = max(take, notTake);
        prev2 = prev1;
        prev1 = curr;
    }
    return prev1;
}
int rob(vector<int>& nums) {
    int n = nums.size();
    if(n==1){
        return nums[0];
    }
    vector<int> temp1, temp2;
    for(int i=0; i<n; i++){
        if(i!=0){
            temp1.push_back(nums[i]);
        }
        if(i!=n-1){
            temp2.push_back(nums[i]);
        }
    }
    return max(rob_tab(temp1), rob_tab(temp2));
}

int main(){
    vector<int> arr = {1,2,3,1};    //op: 4
    cout<<"Tabulation + Space Optimization: "<<rob(arr)<<endl;
}