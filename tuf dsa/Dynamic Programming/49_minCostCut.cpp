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
    int mini = 1e9;
    for(int idx=i; idx<=j; idx++){
        int cost = arr[j+1] - arr[i-1] + recursion(i, idx-1, arr) + recursion(idx+1, j, arr);
        mini = min(mini, cost);
    }
    return mini;
}

int memo(int i, int j, vector<int>& arr, vector<vector<int>>& dp){
    if(i>j){
        return 0;
    }
    if(dp[i][j]!=-1){
        return dp[i][j];
    }
    int mini = 1e9;
    for(int idx=i; idx<=j; idx++){
        int cost = arr[j+1] - arr[i-1] + memo(i, idx-1, arr, dp) + memo(idx+1, j, arr, dp);
        mini = min(mini, cost);
    }
    return dp[i][j] = mini;
}

int tab(int c, vector<int>& arr){
    vector<vector<int>> dp(c+2, vector<int>(c+2, 0));

    for(int i=c; i>=1; i--){
        for(int j=i; j<=c; j++){
            int mini = 1e9;
            for(int idx=i; idx<=j; idx++){
                int cost = arr[j+1] - arr[i-1] + dp[i][idx-1] + dp[idx+1][j];
                mini = min(mini, cost);
            }
            dp[i][j] = mini;
        }
    }
    return dp[1][c];
}

int minCostCut(vector<int>& arr, int rodLength){
    int c = arr.size();

    //IMP STEPS - START
    arr.insert(arr.begin(), 0);
    arr.push_back(rodLength);
    sort(arr.begin(), arr.end());
    //IMP STEPS - END

    // int res = recursion(1, c, arr);
    vector<vector<int>> dp(c+2, vector<int>(c+2, -1));
    // int res = memo(1, c, arr, dp);
    int res = tab(c, arr);

    return res;
}

int main(){
    vector<int> arr = {1,3,5,4};
    int rodLength = 7;

    int res = minCostCut(arr, rodLength);

    cout<<"Min Cost to Cut the stick: "<<res<<endl;
}