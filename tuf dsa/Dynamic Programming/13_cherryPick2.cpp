#include<iostream>
#include<queue>
#include<cstring>
#include<climits>
#include<math.h>
using namespace std;

int recursion(vector<vector<int>>& grid, int i, int j1, int j2, int n, int m){
    if(j1<0 || j2<0 || j1>m-1 || j2>m-1){
        return -1e9;
    }
    if(i==n-1){
        if(j1==j2){
            return grid[i][j1];
        }
        return grid[i][j1] + grid[i][j2];
    }
    int maxi = 0;
    for(int dj1=-1; dj1<=1; dj1++){
        for(int dj2=-1; dj2<=1; dj2++){
            if(j1==j2){
                maxi = max(maxi, grid[i][j1] + recursion(grid, i+1, j1+dj1, j2+dj2, n, m));
            }
            else{
                maxi = max(maxi, grid[i][j1] + grid[i][j2] + recursion(grid, i+1, j1+dj1, j2+dj2, n, m));
            }
        }
    }
    return maxi;
}

int memo(vector<vector<int>>& grid, int i, int j1, int j2, int n, int m, vector<vector<vector<int>>>& dp){
    if(j1<0 || j2<0 || j1>m-1 || j2>m-1){
        return -1e9;
    }
    if(i==n-1){
        if(j1==j2){
            return grid[i][j1];
        }
        return grid[i][j1] + grid[i][j2];
    }
    if(dp[i][j1][j2]!=-1){
        return dp[i][j1][j2];
    }
    int maxi = 0;
    for(int dj1=-1; dj1<=1; dj1++){
        for(int dj2=-1; dj2<=1; dj2++){
            if(j1==j2){
                maxi = max(maxi, grid[i][j1] + memo(grid, i+1, j1+dj1, j2+dj2, n, m, dp));
            }
            else{
                maxi = max(maxi, grid[i][j1] + grid[i][j2] + memo(grid, i+1, j1+dj1, j2+dj2, n, m, dp));
            }
        }
    }
    return dp[i][j1][j2] = maxi;
}

int tab(vector<vector<int>>& grid, int n, int m){
    vector<vector<vector<int>>> dp(n, vector<vector<int>>(m, vector<int>(m, -1)));
    int lastRow = n-1;
    for(int j1=0; j1<m; j1++){
        for(int j2=0; j2<m; j2++){
            if(j1==j2){
                dp[lastRow][j1][j2] = grid[lastRow][j1];
            }
            else{
                dp[lastRow][j1][j2] = grid[lastRow][j1] + grid[lastRow][j2];
            }
        }
    }
    for(int i=n-2; i>=0; i--){
        for(int j1=0; j1<m; j1++){
            for(int j2=0; j2<m; j2++){
                int maxi = -1e9;
                for(int dj1=-1; dj1<=1; dj1++){
                    for(int dj2=-1; dj2<=1; dj2++){
                        int value = 0;
                        if(j1==j2){
                            value = grid[i][j1];
                        }
                        else{
                            value = grid[i][j1] + grid[i][j2];
                        }
                        if(j1+dj1>=0 && j2+dj2>=0 && j1+dj1<m && j2+dj2<m){
                            value+= dp[i+1][j1+dj1][j2+dj2];
                        }
                        else{
                            value+= -1e9;
                        }
                        maxi = max(maxi, value);
                    }
                }
                dp[i][j1][j2] = maxi;
            }
        }
    }
    return dp[0][0][m-1];
}

int tab_spaceOp(vector<vector<int>>& grid, int n, int m){
    vector<vector<int>> frontRow(m, vector<int>(m, 0));
    vector<vector<int>> currRow(m, vector<int>(m, 0));
    int lastRow = n-1;
    for(int j1=0; j1<m; j1++){
        for(int j2=0; j2<m; j2++){
            if(j1==j2){
                frontRow[j1][j2] = grid[lastRow][j1];
            }
            else{
                frontRow[j1][j2] = grid[lastRow][j1] + grid[lastRow][j2];
            }
        }
    }
    for(int i=n-2; i>=0; i--){
        for(int j1=0; j1<m; j1++){
            for(int j2=0; j2<m; j2++){
                int maxi = -1e9;
                for(int dj1=-1; dj1<=1; dj1++){
                    for(int dj2=-1; dj2<=1; dj2++){
                        int value = 0;
                        if(j1==j2){
                            value = grid[i][j1];
                        }
                        else{
                            value = grid[i][j1] + grid[i][j2];
                        }
                        if(j1+dj1>=0 && j2+dj2>=0 && j1+dj1<m && j2+dj2<m){
                            value+= frontRow[j1+dj1][j2+dj2];
                        }
                        else{
                            value+= -1e9;
                        }
                        maxi = max(maxi, value);
                    }
                }
                currRow[j1][j2] = maxi;
            }
        }
        frontRow = currRow;
    }
    return frontRow[0][m-1];
}

int main(){
    vector<vector<int>> grid = {{3,1,1},{2,5,1},{1,5,5},{2,1,1}};
    int n = grid.size();
    int m = grid[0].size();
    cout<<"Recursion: "<<recursion(grid, 0, 0, m-1, n, m)<<endl;
    vector<vector<vector<int>>> dp(n, vector<vector<int>>(m, vector<int>(m, -1)));
    cout<<"Memoization: "<<memo(grid, 0, 0, m-1, n, m, dp)<<endl;
    cout<<"Tabulation: "<<tab(grid, n, m)<<endl;
    cout<<"Tabulation: "<<tab_spaceOp(grid, n, m)<<endl;
}