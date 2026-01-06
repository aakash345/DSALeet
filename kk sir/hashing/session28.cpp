//PS: https://www.desiqna.in/16087/media-net-oa-sde1-ctc-28-l
//Media Net
#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#include <sstream>

using namespace std;

int maxPossibleSum(vector<int> arr, int k){
    int n = arr.size();

    vector<int> prefixSum(n,0);
    prefixSum[0] = arr[0];
    for(int i=1; i<n ;i++){
        prefixSum[i] = prefixSum[i-1] + arr[i];
        // cout<<prefixSum[i]<<endl;
    }

    vector<int> suffixSum(n,0);
    suffixSum[n-1] = arr[n-1];
    for(int i=n-2; i>=0 ;i--){
        suffixSum[i] = suffixSum[i+1] + arr[i];
    }

    int ans = suffixSum[n-k]; //we are taking k elements from back end.

    for(int i=0; i<k; i++){ // we will only iterate for k times, otherwise out of bound
        int sum_i = prefixSum[i] + suffixSum[n-k+i+1]; //i element from front and k-i element from back i.e n-(k-i)+1
        ans = max(ans, sum_i);
    }
    return ans;
}

int main(){
    vector<int> arr = {5, -2, 3, 1, 2};
    int k=3;
    cout<<"maximum possible sum of elements: "<<maxPossibleSum(arr, k)<<endl;
}