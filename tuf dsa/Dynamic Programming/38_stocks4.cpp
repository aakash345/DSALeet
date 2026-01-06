#include<iostream>
#include<queue>
#include<cstring>
#include<climits>
#include<math.h>
#include<string>
#include<algorithm>
using namespace std;

int recursion(int i, bool buy, vector<int>& arr, int n, int cap){
    if(i==n){
        return 0;
    }
    if(cap==0){
        return 0;
    }
    int cost = 0;
    if(buy){
        cost = max(-arr[i] + recursion(i+1, 0, arr, n, cap), 0 + recursion(i+1, 1, arr, n, cap));
    }
    else{
        cost = max(arr[i] + recursion(i+1, 1, arr, n, cap-1), 0 + recursion(i+1, 0, arr, n, cap));  //cap-1 only when sold (txn complete)
    }
    return cost;
}
int memo(int i, bool buy, vector<int>& arr, int n, int cap, vector<vector<vector<int>>>& dp){
    if(i==n){
        return 0;
    }
    if(cap==0){
        return 0;
    }
    if(dp[i][buy][cap]!=-1){
        return dp[i][buy][cap];
    }
    int cost = 0;
    if(buy){
        cost = max(-arr[i] + memo(i+1, 0, arr, n, cap, dp), 0 + memo(i+1, 1, arr, n, cap, dp));
    }
    else{
        cost = max(arr[i] + memo(i+1, 1, arr, n, cap-1, dp), 0 + memo(i+1, 0, arr, n, cap, dp));
    }
    return dp[i][buy][cap] = cost;
}
int tab(vector<int>& arr, int n, int capacity){
    vector<vector<vector<int>>> dp(n+1, vector<vector<int>>(2, vector<int>(capacity+1, 0)));
    for(int i=n-1; i>=0; i--){
        for(int buy=0; buy<=1; buy++){
            for(int cap=1; cap<=capacity; cap++){
                int cost = 0;
                if(buy){
                    cost = max(-arr[i] + dp[i+1][0][cap], 0 + dp[i+1][1][cap]);
                }
                else{
                    cost = max(arr[i] + dp[i+1][1][cap-1], 0 + dp[i+1][0][cap]);
                }
                dp[i][buy][cap] = cost;
            }
        }
    }
    return dp[0][1][capacity];
}

int tab_spaceOp(vector<int>& arr, int n, int capacity){
    vector<vector<int>> nextRow(2, vector<int>(capacity+1, 0));
    vector<vector<int>> currRow(2, vector<int>(capacity+1, 0));
    for(int i=n-1; i>=0; i--){
        for(int buy=0; buy<=1; buy++){
            for(int cap=1; cap<=capacity; cap++){
                int cost = 0;
                if(buy){
                    cost = max(-arr[i] + nextRow[0][cap], 0 + nextRow[1][cap]);
                }
                else{
                    cost = max(arr[i] + nextRow[1][cap-1], 0 + nextRow[0][cap]);
                }
                currRow[buy][cap] = cost;
            }
            nextRow = currRow;
        }
    }
    return nextRow[1][capacity];
}

int optimized_recursion(int i, int transactions, vector<int>& arr, int n, int maxTxn){
    if(i==n || transactions==maxTxn){
        return 0;
    }
    int cost = 0;
    if(transactions%2==0){  //we can buy
        cost = max(-arr[i] + optimized_recursion(i+1, transactions+1, arr, n, maxTxn), 0 + optimized_recursion(i+1, transactions, arr, n, maxTxn));
    }
    else{
        cost = max(arr[i] + optimized_recursion(i+1, transactions+1, arr, n, maxTxn), 0 + optimized_recursion(i+1, transactions, arr, n, maxTxn));
    }
    return cost;
}
int optimized_memo(int i, int transactions, vector<int>& arr, int n, int maxTxn, vector<vector<int>>& dp){
    if(i==n || transactions==maxTxn){
        return 0;
    }
    if(dp[i][transactions]!=-1){
        return dp[i][transactions];
    }
    int cost = 0;
    if(transactions%2==0){  //we can buy
        cost = max(-arr[i] + optimized_memo(i+1, transactions+1, arr, n, maxTxn, dp), 0 + optimized_memo(i+1, transactions, arr, n, maxTxn, dp));
    }
    else{
        cost = max(arr[i] + optimized_memo(i+1, transactions+1, arr, n, maxTxn, dp), 0 + optimized_memo(i+1, transactions, arr, n, maxTxn, dp));
    }
    return dp[i][transactions] = cost;
}
int optimized_tab(vector<int>& arr, int n, int k){
    vector<vector<int>> dp(n+1, vector<int>(2*k+1,0));
    for(int i=n-1; i>=0; i--){
        for(int txn=2*k; txn>=0; txn--){
            int cost = 0;
            if(txn%2==0){  //we can buy
                cost = max(-arr[i] + dp[i+1][txn+1], 0 + dp[i+1][txn]);
            }
            else{
                cost = max(arr[i] + dp[i+1][txn+1], 0 + dp[i+1][txn]);
            }
            dp[i][txn] = cost;
        }
    }
    return dp[0][0];
}
int optimized_tab_spaceOp(vector<int>& arr, int n, int k){
    vector<int> nextRow(2*k+2,0);
    vector<int> currRow(2*k+2,0);
    for(int i=n-1; i>=0; i--){
        for(int txn=2*k; txn>=0; txn--){
            int cost = 0;
            if(txn%2==0){  //we can buy
                cost = max(-arr[i] + nextRow[txn+1], 0 + nextRow[txn]);
            }
            else{
                cost = max(arr[i] + nextRow[txn+1], 0 + nextRow[txn]);
            }
            currRow[txn] = cost;
        }
        // for(auto it: nextRow){
        //     cout<<it<<" ";
        // }
        // cout<<endl;
        nextRow = currRow;
    }
    return nextRow[0];
}

int main(){
    vector<int> arr = {3,3,5,0,0,3,1,4};
    int n = arr.size();
    int k = 2;
    int operations = k*2;
    vector<vector<vector<int>>> dp(n, vector<vector<int>>(2, vector<int>(k+1, -1)));
    // int res = recursion(0, 1, arr, n, k);
    // int res = memo(0, 1, arr, n, k, dp);
    // int res = tab(arr, n, k);
    // int res = tab_spaceOp(arr, n, k);

    vector<vector<int>> dp2(n, vector<int>(operations, -1));
    // int res = optimized_recursion(0,0, arr, n, operations);
    // int res = optimized_memo(0,0, arr, n, operations, dp2);
    // int res = optimized_tab(arr, n, k);
    int res = optimized_tab_spaceOp(arr, n, k);
    cout<<"Max Profit: "<<res<<endl;
}