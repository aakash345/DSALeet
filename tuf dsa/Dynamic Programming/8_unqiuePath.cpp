#include<iostream>
#include<queue>
#include<cstring>
#include<climits>
#include<math.h>
using namespace std;

int recursion(int i, int j){
    if(i==0 && j==0){
        return 1;
    }
    if(i<0 || j<0){
        return 0;
    }
    int up = recursion(i-1, j);
    int left = recursion(i, j-1);
    return up+left;
}

int memo(int i, int j, vector<vector<int>>& dp){
    if(i==0 && j==0){
        return 1;
    }
    if(i<0 || j<0){
        return 0;
    }
    if(dp[i][j]!=-1){
        return dp[i][j];
    }
    int up = memo(i-1, j, dp);
    int left = memo(i, j-1, dp);
    return dp[i][j]=up+left;
}

int tab(int m, int n){
    vector<vector<int>> dp(m, vector<int>(n,-1));
    dp[0][0] = 1;   //only first box
    for(int i=0; i<m; i++){
        for(int j=0; j<n; j++){
            if(i==0 && j==0){   //only for 0,0
                continue;
            }
            else{
                int up = 0;
                int left = 0;
                if(i>0){
                    up = dp[i-1][j];
                }
                if(j>0){
                    left = dp[i][j-1];
                }
                dp[i][j] = up+left;
            }
        }
    }
    return dp[m-1][n-1];
}

int tab_spaceOp(int m, int n){
    vector<int> prevRow(n, 0);
    vector<int> currRow(n, 0);
    for(int i=0; i<m; i++){
        for(int j=0; j<n; j++){
            if(i==0 && j==0){   //only for 0,0
                currRow[j] = 1;
            }
            else{
                int up = 0;
                int left = 0;
                if(i>0){
                    up = prevRow[j];
                }
                if(j>0){
                    left = currRow[j-1];
                }
                currRow[j] = up+left;
            }
        }
        prevRow = currRow;
    }
    return prevRow[n-1];
}


int main(){
    int m=3, n=7;
    vector<vector<int>> dp(m, vector<int>(n,-1));
    cout<<"Recursion: "<<recursion(m-1,n-1)<<endl;
    cout<<"Memoization: "<<memo(m-1,n-1,dp)<<endl;
    cout<<"Tabulation: "<<tab(m,n)<<endl;
    cout<<"Tabulation + Space Optimization: "<<tab_spaceOp(m,n)<<endl;

}