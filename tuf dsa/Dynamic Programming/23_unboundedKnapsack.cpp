#include<iostream>
#include<queue>
#include<cstring>
#include<climits>
#include<math.h>
using namespace std;

int recursion(int idx, int capacity, vector<int>& wt, vector<int>& val){    //Top-down: n-1 -> 0
    if(idx==0){
        return (int) (capacity/wt[0]) * val[0];
    }
    int notTake = 0 + recursion(idx-1, capacity, wt, val);
    int take = INT_MIN;
    if(wt[idx]<=capacity){
        take = val[idx] + recursion(idx, capacity-wt[idx], wt, val);
    }
    return max(take, notTake);
}
int memo(int idx, int capacity, vector<int>& wt, vector<int>& val, vector<vector<int>>& dp){
    if(idx==0){
        return (int) (capacity/wt[0]) * val[0];
    }
    if(dp[idx][capacity]!=-1){
        return dp[idx][capacity];
    }
    int notTake = 0 + recursion(idx-1, capacity, wt, val);
    int take = INT_MIN;
    if(wt[idx]<=capacity){
        take = val[idx] + recursion(idx, capacity-wt[idx], wt, val);
    }
    return dp[idx][capacity] = max(take, notTake);
}

int tab(vector<int>& wt, vector<int>& val, int maxCapacity, int n){    //bottom up: 0 -> n-1
    vector<vector<int>> dp(n, vector<int>(maxCapacity+1));
    for(int i=wt[0]; i<=maxCapacity; i++){
        dp[0][i] = (int)(i/wt[0]) * val[0];
    }
    for(int idx=1; idx<n; idx++){
        for(int cap=0; cap<=maxCapacity; cap++){
            int notTake = 0 + dp[idx-1][cap];
            int take = INT_MIN;
            if(wt[idx]<=cap){
                take = val[idx] + dp[idx][cap-wt[idx]];
            }
            dp[idx][cap] = max(take, notTake);
        }
    }
    return dp[n-1][maxCapacity];
}
int tab_spaceOp(vector<int>& wt, vector<int>& val, int maxCapacity, int n){
    vector<int> prevRow(maxCapacity+1);
    for(int i=wt[0]; i<=maxCapacity; i++){
        prevRow[i] = (int)(i/wt[0]) * val[0];
    }
    for(int idx=1; idx<n; idx++){
        for(int cap=0; cap<=maxCapacity; cap++){
            int notTake = 0 + prevRow[cap];
            int take = INT_MIN;
            if(wt[idx]<=cap){
                take = val[idx] + prevRow[cap-wt[idx]];
            }
            prevRow[cap] = max(take, notTake);
        }
    }
    return prevRow[maxCapacity];
}

int main(){
    vector<int> wt = {2,4,6};
    vector<int> val= {5,11,13};
    int maxCap = 10;
    int n = wt.size();
    vector<vector<int>> dp(n, vector<int>(maxCap+1, -1));
    cout<<"Recursion: "<<recursion(n-1, maxCap, wt, val)<<endl;
    cout<<"Memoization: "<<memo(n-1, maxCap, wt, val, dp)<<endl;
    cout<<"Tabulation: "<<tab(wt, val, maxCap, n)<<endl;
    cout<<"Tabulation + Space Optimization: "<<tab_spaceOp(wt, val, maxCap, n)<<endl;
}