#include<iostream>
#include<queue>
#include<cstring>
#include<climits>
#include<math.h>
#include<string>
#include<algorithm>
using namespace std;

int recursion(int i, int j, string& s1, string& s2){
    if(j<0){
        return 1;
    }
    if(i<0){
        return 0;
    }
    if(s1[i]==s2[j]){
        return recursion(i-1, j-1, s1, s2) + recursion(i-1, j, s1, s2);
    }
    else{
        return recursion(i-1, j, s1, s2);
    }
    return 0;
}
int memo(int i, int j, string& s1, string& s2, vector<vector<int>>& dp){
    if(j<0){
        return 1;
    }
    if(i<0){
        return 0;
    }
    if(dp[i][j]!=-1){
        return dp[i][j];
    }
    if(s1[i]==s2[j]){
        return dp[i][j] = memo(i-1, j-1, s1, s2, dp) + memo(i-1, j, s1, s2, dp);
    }
    else{
        return dp[i][j] = memo(i-1, j, s1, s2, dp);
    }
    return 0;
}
int tab(int n, int m, string& s1, string& s2){
    vector<vector<int>> dp(n+1, vector<int>(m+1, 0));
    for(int i=0; i<=n; i++){
        dp[i][0] = 1;
    }
    for(int j=1; j<=m; j++){
        dp[0][j] = 0;
    }
    for(int i=1; i<=n; i++){
        for(int j=1; j<=m; j++){
            if(s1[i-1]==s2[j-1]){
                dp[i][j] = dp[i-1][j-1] + dp[i-1][j];
            }
            else{
                dp[i][j] = dp[i-1][j];
            }
        }
    }
    return dp[n][m];
}
int tab_spaceOp(int n, int m, string& s1, string& s2){
    vector<int> prevRow(m+1, 0);
    vector<int> currRow(m+1, 0);
    prevRow[0] = 1;
    currRow[0] = 1;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=m; j++){
            if(s1[i-1]==s2[j-1]){
                currRow[j] = prevRow[j-1] + prevRow[j];
            }
            else{
                currRow[j] = prevRow[j];
            }
        }
        prevRow = currRow;
    }
    return prevRow[m];
}

int main(){
    string s1 = "babgbag";
    string s2 = "bag";
    int n = s1.size();
    int m = s2.size();
    cout<<"Recursion: "<<recursion(n-1, m-1, s1, s2)<<endl;
    vector<vector<int>> dp(n, vector<int>(m, -1));
    cout<<"Memoization: "<<memo(n-1, m-1, s1, s2, dp)<<endl;
    cout<<"Tabulation: "<<tab(n, m, s1, s2)<<endl;
    cout<<"Tabulation + Space Optimization: "<< tab_spaceOp(n, m, s1, s2)<<endl;
}