#include<iostream>
#include<queue>
#include<cstring>
#include<climits>
#include<math.h>
using namespace std;

int tab(int n, int m, string s1, string s2){
    vector<vector<int>> dp(n+1, vector<int>(m+1, 0));
    //Base case
    for(int j=0; j<m+1; j++){
        dp[0][j] = 0;
    }
    for(int i=0; i<n+1; i++){
        dp[i][0] = 0;
    }
    int ans = 0;
    for(int i=1; i<n+1; i++){
        for(int j=1; j<m+1; j++){
            if(s1[i-1]==s2[j-1]){ //right shifted index (-1)
                dp[i][j] = 1 + dp[i-1][j-1];
                ans = max(ans, dp[i][j]);
            }
            else{   //not match
                dp[i][j] = 0;
            }
        }
    }
    return ans;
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
    int ans = 0;
    for(int i=1; i<n+1; i++){
        for(int j=1; j<m+1; j++){
            if(s1[i-1]==s2[j-1]){ //right shifted index (-1)
                currRow[j] = 1 + prevRow[j-1];
                ans = max(ans, currRow[j]);
            }
            else{   //not match
                currRow[j] = 0;
            }
        }
        prevRow = currRow;
    }
    return ans;
}

int main(){
    string s1 = "abcjklp";
    string s2 = "acjkp";
    int n = s1.size();
    int m = s2.size();
    cout<<"Tabulation: "<<tab(n, m, s1, s2)<<endl;
    cout<<"Tabulation + Space Optimization: "<<tab_spaceOp(n, m, s1, s2)<<endl;
}