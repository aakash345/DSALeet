//Binary Subarray with Sum / Count SUbarray Sum Equal K

//Can be solved by Array math sorting: 21)

#include<iostream>
#include<vector>
#include<algorithm>
#include<math.h>
#include<set>
#include<unordered_map>

using namespace std;

int noOfSubarrayWithSumLessThanEqualK(vector<int> arr, int k){
    if(k<0){    //Edge case
        return 0;
    }
    int n = arr.size();
    int l = 0, r = 0;
    int cnt = 0;
    int sum = 0;
    while(r<n){
        sum+= arr[r];
        while(sum>k){   //shrink window, (no optimization: not a question of longest/maximum)
            sum-= arr[l];
            l++;
        }
        if(sum<=k){
            cnt+= r-l+1;
        }
        r++;
    }
    return cnt;
}

int binarySubarraySumEqualK(vector<int> arr, int goal){
    return noOfSubarrayWithSumLessThanEqualK(arr,goal) - noOfSubarrayWithSumLessThanEqualK(arr,goal-1);
}

int main(){
    // vector<int> arr = {1,0,0,1,1,0};
    vector<int> arr = {1,0,1,0,1};
    int goal = 2;
    cout<<"Binary Subarray with Sum k: "<<binarySubarraySumEqualK(arr,goal)<<endl;
}