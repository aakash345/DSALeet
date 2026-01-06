#include<iostream>
#include<queue>
#include<cstring>
#include<climits>
#include<math.h>
#include<string>
#include<algorithm>
using namespace std;

int recursion(int idx, int prevIdx, vector<int>& arr, int n){
    if(idx==n){
        return 0;
    }
    int len = 0 + recursion(idx+1, prevIdx, arr, n);
    if(prevIdx==-1 || arr[idx]>arr[prevIdx]){
        len = max(len, 1 + recursion(idx+1, idx, arr, n));
    }
    return len;
}
int memo(int idx, int prevIdx, vector<int>& arr, int n, vector<vector<int>>& dp){
    if(idx==n){
        return 0;
    }
    if(dp[idx][prevIdx+1]!=-1){
        return dp[idx][prevIdx+1];
    }
    int len = 0 + memo(idx+1, prevIdx, arr, n, dp);
    if(prevIdx==-1 || arr[idx]>arr[prevIdx]){
        len = max(len, 1 + memo(idx+1, idx, arr, n, dp));
    }
    return dp[idx][prevIdx+1] = len;
}
int tab(vector<int>& arr, int n){ //n-1-->0, n-1-->-1
    vector<vector<int>> dp(n+1, vector<int>(n+1, 0));       //both right shifted
    for(int idx=n-1; idx>=0; idx--){
        for(int prevIdx=idx-1; prevIdx>=-1; prevIdx--){
            int len = 0 + dp[idx+1][prevIdx+1];
            if(prevIdx==-1 || arr[idx]>arr[prevIdx]){
                len = max(len, 1 + dp[idx+1][idx+1]);
            }
            dp[idx][prevIdx+1] = len;
        }
    }
    return dp[0][-1+1];
}
int tab_spaceOp(vector<int>& arr, int n){ //n-1-->0, n-1-->-1
    vector<int> nextRow(n+1, 0);
    vector<int> currRow(n+1, 0);
    for(int idx=n-1; idx>=0; idx--){
        for(int prevIdx=idx-1; prevIdx>=-1; prevIdx--){
            int len = 0 + nextRow[prevIdx+1];
            if(prevIdx==-1 || arr[idx]>arr[prevIdx]){
                len = max(len, 1 + nextRow[idx+1]);
            }
            currRow[prevIdx+1] = len;
        }
        nextRow = currRow;
    }
    return nextRow[-1+1];
}

int main(){
    vector<int> arr = {10,9,2,5,3,7,101,18};
    int n = arr.size();
     cout<<"Recursion: "<<recursion(0, -1, arr, n)<<endl;
    vector<vector<int>> dp(n, vector<int>(n+1, -1));
    cout<<"Memoization: "<<memo(0, -1, arr, n, dp)<<endl;
    cout<<"Tabulation: "<<tab(arr, n)<<endl;
    cout<<"Tabulation + Space Optimization: "<< tab_spaceOp(arr, n)<<endl;
}