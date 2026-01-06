#include<iostream>
#include<queue>
#include<cstring>
#include<climits>
#include<math.h>
using namespace std;

int recursion(vector<vector<int>>& arr, int i, int j){
    if(i==arr.size()-1){
        return arr[i][j];
    }
    int down = arr[i][j] + recursion(arr, i+1, j);
    int diagonal = arr[i][j] + recursion(arr, i+1, j+1);
    return min(down, diagonal);
}

int memo(vector<vector<int>>& arr, int i, int j, vector<vector<int>>& dp){
    if(i==arr.size()-1){
        return arr[i][j];
    }
    if(dp[i][j]!=-1){
        return dp[i][j];
    }
    int down = arr[i][j] + memo(arr, i+1, j, dp);
    int diagonal = arr[i][j] + memo(arr, i+1, j+1, dp);
    return dp[i][j] = min(down, diagonal);
}

int tab(vector<vector<int>>& arr, int n){
    vector<vector<int>> dp(n, vector<int>(n,0));
    int lastRow = n-1;
    for(int j=0; j<n; j++){
        dp[lastRow][j] = arr[lastRow][j];
    }
    for(int i=n-2; i>=0; i--){
        for(int j=i; j>=0; j--){
            int down  = arr[i][j] + dp[i+1][j];
            int diagonal  = arr[i][j] + dp[i+1][j+1];
            dp[i][j] = min(down, diagonal);
        }
    }
    return dp[0][0];
}

int tab_spaceOp(vector<vector<int>>& arr, int n){
    vector<int> frontRow(n);
    int lastRow = n-1;
    for(int j=0; j<n; j++){
        frontRow[j] = arr[lastRow][j];
    }
    for(int i=n-2; i>=0; i--){
        vector<int> currRow(n);
        for(int j=i; j>=0; j--){
            int down  = arr[i][j] + frontRow[j];
            int diagonal  = arr[i][j] + frontRow[j+1];
            currRow[j] = min(down, diagonal);
        }
        frontRow = currRow;
    }
    return frontRow[0];
}

int main(){
    vector<vector<int>> triangle = {{2},{3,4},{6,5,7},{4,1,8,3}};
    int n = triangle.size();
    vector<vector<int>> dp(n, vector<int>(n,-1));
    cout<<"Recursion: "<<recursion(triangle, 0, 0)<<endl;
    cout<<"Memoization: "<<memo(triangle, 0, 0,dp)<<endl;
    cout<<"Tabulation: "<<tab(triangle,n)<<endl;
    cout<<"Tabulation + Space Optimization: "<<tab_spaceOp(triangle,n)<<endl;
}