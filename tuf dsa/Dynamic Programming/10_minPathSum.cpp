#include<iostream>
#include<queue>
#include<cstring>
#include<climits>
#include<math.h>
using namespace std;

int recursion(vector<vector<int>>& grid, int i, int j){
    if(i==0 && j==0){
        return grid[i][j];
    }
    if(i<0 || j<0){
        return 1e9;
    }
    int up = grid[i][j] + recursion(grid, i-1, j);
    int left = grid[i][j] + recursion(grid, i, j-1);
    return min(up, left);
}

int memo(vector<vector<int>>& grid, int i, int j, vector<vector<int>>& dp){
    if(i==0 && j==0){
        return grid[i][j];
    }
    if(i<0 || j<0){
        return 1e9;
    }
    if(dp[i][j]!=-1){
        return dp[i][j];
    }
    int up = grid[i][j] + memo(grid, i-1, j, dp);
    int left = grid[i][j] + memo(grid, i, j-1, dp);
    return dp[i][j] = min(up, left);
}

int tab(vector<vector<int>>& grid, int n, int m){
    vector<vector<int>> dp(n, vector<int>(m, -1));
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            if(i==0 && j==0){
                dp[i][j] = grid[0][0];
            }
            else{
                int up = grid[i][j];
                int left = grid[i][j];
                if(i>0){
                    up+= dp[i-1][j];
                }
                else{
                    up+= 1e9;
                }
                if(j>0){
                    left+= dp[i][j-1];
                }
                else{
                    left+= 1e9;
                }
                dp[i][j] = min(up, left);
            }
        }
    }
    return dp[n-1][m-1];
}

int tab_spaceOp(vector<vector<int>>& grid, int n, int m){
    vector<int> prevRow(m, 0);
    for(int i=0; i<n; i++){
        vector<int> currRow(m, 0);
        for(int j=0; j<m; j++){
            if(i==0 && j==0){
                currRow[j] = grid[0][0];
            }
            else{
                int up = grid[i][j];
                int left = grid[i][j];
                if(i>0){
                    up+= prevRow[j];    //dp[i-1] -> prevRow
                }
                else{
                    up+= 1e9;
                }
                if(j>0){
                    left+= currRow[j-1];    //dp[i] -> currentRow
                }
                else{
                    left+= 1e9;
                }
                currRow[j] = min(up, left);
            }
        }
        prevRow = currRow;
    }
    return prevRow[m-1];
}


int main(){
    vector<vector<int>> grid = {{1,3,1},{1,5,1},{4,2,1}};
    int n = grid.size();
    int m = grid[0].size();
    vector<vector<int>> dp(n, vector<int>(m,-1));
    cout<<"Recursion: "<<recursion(grid, n-1, m-1)<<endl;
    cout<<"Memoization: "<<memo(grid, n-1,m-1,dp)<<endl;
    cout<<"Tabulation: "<<tab(grid,n,m)<<endl;
    cout<<"Tabulation + Space Optimization: "<<tab_spaceOp(grid,n,m)<<endl;
}