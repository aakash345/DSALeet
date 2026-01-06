#include<iostream>
#include<queue>
#include<cstring>
#include<climits>
#include<math.h>
#include<string>
#include<algorithm>
using namespace std;

int recursion(int i, int j, string& s1, string& s2){
    if(i<0){
        return j+1;
    }
    if(j<0){
        return i+1;
    }
    if(s1[i]==s2[j]){
        return 0 + recursion(i-1, j-1, s1, s2);
    }
    else{
        int insrt = 1 + recursion(i, j-1, s1, s2);
        int del = 1 + recursion(i-1, j, s1, s2);
        int replc = 1 + recursion(i-1, j-1, s1, s2);
        return min(insrt, min(del, replc));
    }
    return 0;
}
int memo(int i, int j, string& s1, string& s2, vector<vector<int>>& dp){
    if(i==0){   //right shift index
        return j;
    }
    if(j==0){   //right shift index
        return i;
    }
    if(dp[i][j]!=-1){
        return dp[i][j];
    }
    if(s1[i-1]==s2[j-1]){
        return dp[i][j] = 0 + memo(i-1, j-1, s1, s2, dp);
    }
    else{
        int insrt = 1 + memo(i, j-1, s1, s2, dp);
        int del = 1 + memo(i-1, j, s1, s2, dp);
        int replc = 1 + memo(i-1, j-1, s1, s2, dp);
        return dp[i][j] = min(insrt, min(del, replc));
    }
    return 0;
}
int tab(int n, int m, string& s1, string& s2){
    vector<vector<int>> dp(n+1, vector<int>(m+1, 0));
    for(int j=0; j<=m; j++){
        dp[0][j] = j;
    }
    for(int i=0; i<=n; i++){
        dp[i][0] = i;
    }
    for(int i=1; i<=n; i++){
        for(int j=1; j<=m; j++){
            if(s1[i-1]==s2[j-1]){
                dp[i][j] = 0 + dp[i-1][j-1];
            }
            else{
                int insrt = 1 + dp[i][j-1];
                int del = 1 + dp[i-1][j];
                int replc = 1 + dp[i-1][j-1];
                dp[i][j] = min(insrt, min(del, replc));
            }
        }
    }
    return dp[n][m];
}
int tab_spaceOp(int n, int m, string& s1, string& s2){
    vector<int> prevRow(m+1, 0);
    vector<int> currRow(m+1, 0);
    for(int j=0; j<=m; j++){
        prevRow[j] = j;
    }
    for(int i=1; i<=n; i++){
        currRow[0] = i; //IMP STEP  BASE CASE
        for(int j=1; j<=m; j++){
            if(s1[i-1]==s2[j-1]){
                currRow[j] = 0 + prevRow[j-1];
            }
            else{
                int insrt = 1 + currRow[j-1];
                int del = 1 + prevRow[j];
                int replc = 1 + prevRow[j-1];
                currRow[j] = min(insrt, min(del, replc));
            }
        }
        prevRow = currRow;
    }
    return prevRow[m];
}

int main(){
    string s1 = "horse";
    string s2 = "ros";
    int n = s1.size();
    int m = s2.size();
    cout<<"Recursion: "<<recursion(n-1, m-1, s1, s2)<<endl;
    vector<vector<int>> dp(n+1, vector<int>(m+1, -1));
    cout<<"Memoization: "<<memo(n, m, s1, s2, dp)<<endl;
    cout<<"Tabulation: "<<tab(n, m, s1, s2)<<endl;
    cout<<"Tabulation + Space Optimization: "<< tab_spaceOp(n, m, s1, s2)<<endl;
}