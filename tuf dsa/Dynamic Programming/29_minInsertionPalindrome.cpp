#include<iostream>
#include<queue>
#include<cstring>
#include<climits>
#include<math.h>
#include<algorithm>

using namespace std;

int recursion(int idx1, int idx2, string s1, string s2){
    if(idx1<0 || idx2<0){
        return 0;
    }
    //match
    if(s1[idx1]==s2[idx2]){
        return 1 + recursion(idx1-1, idx2-1, s1, s2);
    }
    else{   //not match
        return 0 + max(recursion(idx1-1, idx2, s1, s2), recursion(idx1, idx2-1, s1, s2));
    }
    return 0;
}

int memo(int idx1, int idx2, string s1, string s2, vector<vector<int>>& dp){
    if(idx1==0 || idx2==0){
        return 0;
    }
    if(dp[idx1][idx2]!=-1){
        return dp[idx1][idx2];
    }
    //match
    if(s1[idx1-1]==s2[idx2-1]){ //right shifted index (-1)
        return dp[idx1][idx2] = 1 + memo(idx1-1, idx2-1, s1, s2, dp);
    }
    else{   //not match
        return dp[idx1][idx2] = 0 + max(memo(idx1-1, idx2, s1, s2, dp), memo(idx1, idx2-1, s1, s2, dp));
    }
    return 0;
}
int tab(int n, int m, string s1, string s2){
    vector<vector<int>> dp(n+1, vector<int>(m+1, 0));
    //Base case
    for(int j=0; j<m+1; j++){
        dp[0][j] = 0;
    }
    for(int i=0; i<n+1; i++){
        dp[i][0] = 0;
    }
    for(int i=1; i<n+1; i++){
        for(int j=1; j<m+1; j++){
            if(s1[i-1]==s2[j-1]){ //right shifted index (-1)
                dp[i][j] = 1 + dp[i-1][j-1];
            }
            else{   //not match
                dp[i][j] = 0 + max(dp[i-1][j], dp[i][j-1]);
            }
        }
    }
    return dp[n][m];
}

int tab_spaceOp(int n, int m, string s1, string s2){
    vector<int> prevRow(m+1, 0);
    vector<int> currRow(m+1, 0);
    //Base case
    for(int j=0; j<m+1; j++){
        prevRow[j] = 0;
    }
    // for(int i=0; i<n+1; i++){    //no need
    //     dp[i][0] = 0;
    // }
    for(int i=1; i<n+1; i++){
        for(int j=1; j<m+1; j++){
            if(s1[i-1]==s2[j-1]){ //right shifted index (-1)
                currRow[j] = 1 + prevRow[j-1];
            }
            else{   //not match
                currRow[j] = 0 + max(prevRow[j], currRow[j-1]);
            }
        }
        prevRow = currRow;
    }
    return prevRow[m];
}

int longestPalindromSubsequence(string s1){
    int n = s1.size();

    string s2 = s1;
    reverse(s2.begin(), s2.end());
    int m = s2.size();

    // cout<<"Recursion: "<<recursion(n-1, m-1, s1, s2)<<endl;
    //right shifting index
    vector<vector<int>> dp(n+1, vector<int>(m+1, -1));
    // cout<<"Memoization: "<<memo(n, m, s1, s2, dp)<<endl;
    // cout<<"Tabulation: "<<tab(n, m, s1, s2)<<endl;
    int ans = tab_spaceOp(n, m, s1, s2);
    // cout<<"Tabulation + Space Optimization: "<<ans<<endl;
    return ans;
}

int main(){
    string s1 = "abcaa";
    int op = s1.size() - longestPalindromSubsequence(s1);
    cout<<"Final Output: "<<op<<endl;
}