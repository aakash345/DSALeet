//PS: Maximum sum of two non-overlapping subarrays

// APPROACH: https://docs.google.com/document/d/1FqaW_z9jDbabEoFFBHrgcV5Ve4YyLOfjCmttwnbHSTM/edit
#include<iostream>
#include<vector>
#include<map>
#include<algorithm>
#include<limits.h>

using namespace std;

vector<int> maxsumprefix(vector<int> arr){
    vector<int> prefixMaxSum(arr.size(),0);
    int currentMax = arr[0];
    prefixMaxSum[0] = currentMax;
    for(int i=1; i<arr.size(); i++){
        currentMax = max({prefixMaxSum[i-1]+arr[i], arr[i], 0});
        prefixMaxSum[i] = currentMax;
    }
    cout<<"DONE PREFIX"<<endl;
    return prefixMaxSum;
}
vector<int> maxsumsuffix(vector<int> arr){
    vector<int> suffixMaxSum(arr.size(),0);
    int currentMax = arr[arr.size()-1];
    suffixMaxSum[arr.size()-1] = currentMax;
    for(int i=arr.size()-2; i>=0; i--){
        currentMax = max({suffixMaxSum[i+1]+arr[i], arr[i], 0});
        suffixMaxSum[i] = currentMax;
    }
    return suffixMaxSum;
}

int maxTwoNonOverlappingSubarraysSum(vector<int> arr){
    cout<<"INSIDE"<<endl;
    vector<int> prefixMaxSum = maxsumprefix(arr);
    vector<int> suffixMaxSum = maxsumsuffix(arr);
    cout<<prefixMaxSum[0]<<" "<<suffixMaxSum[arr.size()-1]<<endl;

    vector<int> maxprefixSum(arr.size(),0);
    maxprefixSum[0] = prefixMaxSum[0];
    for(int i=1; i<arr.size(); i++){
        maxprefixSum[i] = max(maxprefixSum[i-1], prefixMaxSum[i]);
    }

    vector<int> maxsuffixSum(arr.size(),0);
    maxsuffixSum[arr.size()-1] = suffixMaxSum[arr.size()-1];
    for(int i=arr.size()-2; i>=0; i--){
        maxsuffixSum[i] = max(maxsuffixSum[i+1], suffixMaxSum[i]);
    }

    int maxsum = 0;
    for(int i=0; i<arr.size(); i++){
        maxsum = max(maxsum, maxprefixSum[i] + maxsuffixSum[i+1]);
    }
    cout<<"MAXSUM: "<<maxsum<<endl;
    return maxsum;
}

int main(){
    vector<int> arr = {1,5,-3,4,-9,9,2};
    cout<<maxTwoNonOverlappingSubarraysSum(arr)<<endl;;
}

