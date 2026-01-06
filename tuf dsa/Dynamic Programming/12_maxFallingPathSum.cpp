#include<iostream>
#include<queue>
#include<cstring>
#include<climits>
#include<math.h>
using namespace std;

int recursion(vector<vector<int>>& arr, int i, int j, int n, int m){
    if(j<0 || j>m-1){
        return -1e9;
    }
    if(i==0){
        return arr[i][j];
    }
    int up = arr[i][j] + recursion(arr, i-1, j, n, m);
    int upLeft = arr[i][j] + recursion(arr, i-1, j-1, n, m);
    int upRight = arr[i][j] + recursion(arr, i-1, j+1, n, m);
    return max(up, max(upLeft, upRight));
}

int memo(vector<vector<int>>& arr, int i, int j, int n, int m, vector<vector<int>>& dp){
    if(j<0 || j>m-1){
        return -1e9;
    }
    if(i==0){
        return arr[i][j];
    }
    if(dp[i][j]!=-1){
        return dp[i][j];
    }
    int up = arr[i][j] + memo(arr, i-1, j, n, m, dp);
    int upLeft = arr[i][j] + memo(arr, i-1, j-1, n, m, dp);
    int upRight = arr[i][j] + memo(arr, i-1, j+1, n, m, dp);
    return dp[i][j] = max(up, max(upLeft, upRight));
}

int tab(vector<vector<int>>& arr, int n, int m){
    vector<vector<int>> dp(n, vector<int>(m, -1));
    for(int j=0; j<m; j++){
        dp[0][j] = arr[0][j];
    }

    for(int i=1; i<n; i++){
        for(int j=0; j<m; j++){
            int down = arr[i][j] + dp[i-1][j];
            int downLeft = arr[i][j];
            int downRight = arr[i][j];
            if(j-1>=0){
                downLeft+= dp[i-1][j-1];
            }
            else{
                downLeft+= -1e9;    //to not consider for max
            }
            if(j+1<m){
                downRight+= dp[i-1][j+1];
            }
            else{
                downRight+= -1e9;   //to not consider for max
            }
            dp[i][j] = max(down, max(downLeft, downRight));
        }
    }
    int maxi = INT_MIN;
    for(int j=0; j<m; j++){
        maxi = max(maxi, dp[n-1][j]);
    }
    return maxi;
}

int tab_spaceOp(vector<vector<int>>& arr, int n, int m){
    vector<int> prevRow(m);
    vector<int> currRow(m);
    for(int j=0; j<m; j++){
        prevRow[j] = arr[0][j];
    }

    for(int i=1; i<n; i++){
        for(int j=0; j<m; j++){
            int down = arr[i][j] + prevRow[j];
            int downLeft = arr[i][j];
            int downRight = arr[i][j];
            if(j-1>=0){
                downLeft+= prevRow[j-1];
            }
            else{
                downLeft+= -1e9;    //to not consider for max
            }
            if(j+1<m){
                downRight+= prevRow[j+1];
            }
            else{
                downRight+= -1e9;   //to not consider for max
            }
            currRow[j] = max(down, max(downLeft, downRight));
        }
        prevRow = currRow;
    }
    int maxi = INT_MIN;
    for(int j=0; j<m; j++){
        maxi = max(maxi, prevRow[j]);
    }
    return maxi;
}

int main(){
    vector<vector<int>> matrix = {{1,2,10,4},{100,3,2,1},{1,1,20,2},{1,2,2,1}};
    int n = matrix.size();
    int m = matrix[0].size();
    //--------------------
    int maxi = INT_MIN;
    for(int j=0; j<m; j++){     //variable ending point
        maxi = max(maxi, recursion(matrix, n-1, j, n, m));
    }
    cout<<"Recursion: "<<maxi<<endl;
    //--------------------
    maxi = INT_MIN;
    vector<vector<int>> dp(n, vector<int>(m, -1));
    for(int j=0; j<m; j++){     //variable ending point
        maxi = max(maxi, memo(matrix, n-1, j, n, m, dp));
    }
    cout<<"Memoization: "<<maxi<<endl;
    //--------------------
    cout<<"Tabulation: "<<tab(matrix, n, m)<<endl;
    cout<<"Tabulation + Space Optimization: "<<tab_spaceOp(matrix, n, m)<<endl;
}