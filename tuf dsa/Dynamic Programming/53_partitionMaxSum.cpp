#include<iostream>
#include<queue>
#include<cstring>
#include<climits>
#include<math.h>
#include<string>
#include<algorithm>
using namespace std;

int recursion(int i, int k, vector<int>& arr, int n){
    if(i==n){
        return 0;
    }
    int len = 0;
    int maxEle = INT_MIN;
    int maxSum = 0;
    for(int j=i; j<min(n, i+k); j++){
        len++;
        maxEle = max(maxEle, arr[j]);
        int sum = len*maxEle + recursion(j+1, k, arr, n);
        maxSum = max(maxSum, sum);
    }
    return maxSum;
}
int memo(int i, int k, vector<int>& arr, int n, vector<int>& dp){
    if(i==n){
        return 0;
    }
    if(dp[i]!=-1){
        return dp[i];
    }
    int len = 0;
    int maxEle = INT_MIN;
    int maxSum = 0;
    for(int j=i; j<min(n, i+k); j++){
        len++;
        maxEle = max(maxEle, arr[j]);
        int sum = len*maxEle + memo(j+1, k, arr, n, dp);
        maxSum = max(maxSum, sum);
    }
    return dp[i] = maxSum;
}
int tab(int k, vector<int>& arr, int n){
    vector<int> dp(n+1, 0);
    for(int i=n-1; i>=0; i--){
        int len = 0;
        int maxEle = INT_MIN;
        int maxSum = 0;
        for(int j=i; j<min(n, i+k); j++){
            len++;
            maxEle = max(maxEle, arr[j]);
            int sum = len*maxEle + dp[j+1];
            maxSum = max(maxSum, sum);
        }
        dp[i] = maxSum;
    }
    return dp[0];
}

int main(){
    vector<int> arr = {1,15,7,9,2,5,10};
    int k = 3;
    int n = arr.size();
    // int res = recursion(0, k, arr, n);
    vector<int> dp(n, -1);
    int res = memo(0, k, arr, n, dp);
    // int res = tab(k, arr, n);
    cout<<"Maximum Sum after best partition: "<<res<<endl;
}