//Pick K cards from start/end consecutively to obtain maximum sum.

#include<iostream>
#include<vector>
#include<algorithm>
#include<math.h>

using namespace std;

int maxPoints(vector<int>& arr, int k){
    int lsum = 0;
    int n = arr.size();
    for(int i=0; i<k; i++){ //O(K)
        lsum+= arr[i];
    }
    int maxSum = lsum;
    int ridx = n-1;
    int rsum = 0;
    for(int i=k-1; i>=0; i--){  //O(K)
        rsum += arr[ridx];
        lsum -= arr[i];
        maxSum = max(maxSum, lsum+rsum);
        ridx--;
    }
    return maxSum;
}

int main(){
    vector<int> arr = {6,2,3,4,7,2,1,7,1};
    int k = 4;
    cout<<"Maximum points from cards (start&end only): "<<maxPoints(arr,k)<<endl;
}