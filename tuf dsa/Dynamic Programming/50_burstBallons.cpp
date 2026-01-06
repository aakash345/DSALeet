#include<iostream>
#include<queue>
#include<cstring>
#include<climits>
#include<math.h>
#include<string>
#include<algorithm>
using namespace std;

int recursion(int i, int j, vector<int>& arr){
    if(i>j){
        return 0;
    }
    int maxi = -1e9;
    for(int idx=i; idx<=j; idx++){
       int coins = arr[i-1]*arr[idx]*arr[j+1] + recursion(i, idx-1, arr) + recursion(idx+1, j, arr);
       maxi = max(maxi, coins);
    }
    return maxi;
}

int memo(int i, int j, vector<int>& arr, vector<vector<int>>& dp){
    if(i>j){
        return 0;
    }
    if(dp[i][j]!=-1){
        return dp[i][j];
    }
    int maxi = -1e9;
    for(int idx=i; idx<=j; idx++){
       int coins = arr[i-1]*arr[idx]*arr[j+1] + memo(i, idx-1, arr, dp) + memo(idx+1, j, arr, dp);
       maxi = max(maxi, coins);
    }
    return dp[i][j] = maxi;
}

int tab(int n, vector<int>& arr){
    vector<vector<int>> dp(n+2, vector<int>(n+2, 0));

    for(int i=n; i>=1; i--){
        for(int j=i; j<=n; j++){
            int maxi = -1e9;
            for(int idx=i; idx<=j; idx++){
                int coins = arr[i-1]*arr[idx]*arr[j+1] + dp[i][idx-1] + dp[idx+1][j];
                maxi = max(maxi, coins);
            }
            dp[i][j] = maxi;
        }
    }
    return dp[1][n];
}

int burstBallons(vector<int>& arr){
    int n = arr.size();

    //IMP STEPS - START
    arr.insert(arr.begin(), 1);
    arr.push_back(1);
    //IMP STEPS - END

    // int res = recursion(1, n, arr);
    vector<vector<int>> dp(n+2, vector<int>(n+2, -1));
    // int res = memo(1, n, arr, dp);
    int res = tab(n, arr);

    return res;
}

int main(){
    vector<int> arr = {3,1,5,8};

    int res = burstBallons(arr);

    cout<<"Max coins by bursting: "<<res<<endl;
}