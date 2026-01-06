//Google
// You are given an array of size “N” ; you have to start your journey at index “1” and you need to end your journey at index “N”.
// You can make jumps of size - 1 or 3 or 5
// In the array positive as well as negative numbers can be available.
// Please find the maximum sum of journey


#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>

using namespace std;
// https://onecompiler.com/cpp/42aqnwnm7
int maxSumofJourney(vector<int> arr){
    int n = arr.size();
    vector<int> dp(n, 0);
    dp[0] = arr[0];
    for(int i=1; i<n; i++){
        dp[i] = max(i-1>=0?dp[i-1]:0, max(i-3>=0?dp[i-3]:0, i-5>=0?dp[i-5]:0)) + arr[i];  //we can only make 1/3/5 jump + out of bound handling
    }

    return dp[n-1];
}

int main(){
    vector<int> arr = {5,8,3,100,-5,-5,5,10};
    cout<<maxSumofJourney(arr);
}