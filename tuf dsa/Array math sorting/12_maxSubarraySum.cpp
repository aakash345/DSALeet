// Maximum Subarray Sum  - Kadane's Algorithm

#include<iostream>
#include<queue>
#include<algorithm>
#include<unordered_map>
#include<climits>

using namespace std;

//Approach: Kadane's Algorithm
void maxSubarraySum(vector<int> arr){
    int maxi = INT_MIN;
    int sum = 0;
    int ans_start = -1;
    int ans_end = -1;
    int n = arr.size();
    int start = -1;
    for(int i=0; i<n; i++){
        if(sum==0){
            start = i;
        }

        sum+= arr[i];

        if(sum>maxi){
            maxi = sum;
            ans_start = start;
            ans_end = i;
        }

        if(sum<0){
            sum = 0;
        }
    }
    if(maxi<0){
        cout<<"No Valid Maximum Subarray Sum"<<endl;
    } else{
        cout<<"Start Idx: "<<ans_start+1<<" End Idx: "<<ans_end+1<<endl;
        cout<<"Maximum Sum: "<<maxi<<endl;
    }
}

int main(){
    cout<<"Test Case 1"<<endl;
    vector<int> arr = {-2,-3,4,-1,-2,1,5,-3};
    maxSubarraySum(arr);
    cout<<"Test Case 2"<<endl;
    vector<int> arr2 = {-2,-3,-1,-2,-3};
    maxSubarraySum(arr2);
}