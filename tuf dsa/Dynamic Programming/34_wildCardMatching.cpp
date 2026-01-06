#include<iostream>
#include<queue>
#include<cstring>
#include<climits>
#include<math.h>
#include<string>
#include<algorithm>
using namespace std;

bool recursion(int i, int j, string& s1, string& s2){
    if(i<0 && j<0){ //s1 & s2 both exhausted
        return true;
    }
    if(i<0 && j>=0){    //s1 exhausted but s2 is not
        return false;
    }
    if(j<0 && i>=0){    //s2 is exhausted, but s1 is not
        for(int k=0; k<=i; k++){    //only possible if all remaining s1 is *
            if(s1[k]!='*'){
                return false;
            }
        }
        return true;
    }
    if(s1[i]==s2[j] || s1[i]=='?'){
        return recursion(i-1, j-1, s1, s2);
    }
    else if(s1[i]=='*'){
        return recursion(i-1, j, s1, s2) || recursion(i, j-1, s1, s2);
    }
    else{
        return false;
    }
    return false;
}
bool memo(int i, int j, string& s1, string& s2, vector<vector<bool>>& dp){
    if(i==0 && j==0){ //s1 & s2 both exhausted (right shift index)
        return true;
    }
    if(i==0 && j>0){    //s1 exhausted but s2 is not
        return false;
    }
    if(j==0 && i>0){    //s2 is exhausted, but s1 is not
        for(int k=1; k<=i; k++){    //only possible if all remaining s1 is *
            if(s1[k-1]!='*'){
                return false;
            }
        }
        return true;
    }
    if(dp[i][j]){
        return dp[i][j];
    }
    if(s1[i-1]==s2[j-1] || s1[i-1]=='?'){
        return dp[i][j] = memo(i-1, j-1, s1, s2, dp);
    }
    else if(s1[i-1]=='*'){
        return dp[i][j] = memo(i-1, j, s1, s2, dp) || memo(i, j-1, s1, s2, dp);
    }
    else{
        return dp[i][j] = false;
    }
    return false;
}
bool tab(int n, int m, string& s1, string& s2){
    vector<vector<bool>> dp(n+1, vector<bool>(m+1, false));
    //if i=0 & j=0, then it will be true
    dp[0][0] = true;

    //if i=0, then for all j, it will be false
    for(int j=0; j<=m; j++){
        dp[0][j] = false;
    }

    //if j=0, then for all i, if 1-->i is * then only it will be true for that i, otherwise false
    for(int i=0; i<=n; i++){
        bool flag = true;
        for(int k=1; k<=i; k++){
            if(s1[k-1]!='*'){
                flag = false;
                break;
            }
        }
        dp[i][0] = flag;
    }
    for(int i=1; i<=n; i++){
        for(int j=1; j<=m; j++){
             if(s1[i-1]==s2[j-1] || s1[i-1]=='?'){
                dp[i][j] = dp[i-1][j-1];
            }
            else if(s1[i-1]=='*'){
                dp[i][j] = dp[i-1][j] || dp[i][j-1];
            }
            else{
                dp[i][j] = false;
            }
        }
    }
    return dp[n][m];
}
bool tab_spaceOp(int n, int m, string& s1, string& s2){
    vector<bool> prevRow(m+1, false);
    vector<bool> currRow(m+1, false);
    //if i=0 & j=0, then it will be true
    prevRow[0] = true;

    //if i=0, then for all j (columns other than 0), it will be false
    for(int j=1; j<=m; j++){
        prevRow[j] = false;
    }

    for(int i=1; i<=n; i++){
        //Base Case: 3
        //if j=0, then for all i (currRow), if 1-->i is * then only it will be true for that i, otherwise false
        bool flag = true;
        for(int k=1; k<=i; k++){
            if(s1[k-1]!='*'){
                flag = false;
                break;
            }
        }
        currRow[0] = flag;

        for(int j=1; j<=m; j++){
            if(s1[i-1]==s2[j-1] || s1[i-1]=='?'){
                currRow[j] = prevRow[j-1];
            }
            else if(s1[i-1]=='*'){
                currRow[j] = prevRow[j] || currRow[j-1];
            }
            else{
                currRow[j] = false;
            }
        }
        prevRow  = currRow;
    }
    return prevRow[m];
}

int main(){
    string pattern = "ab*cd";
    string s2 = "abdefcd";
    int n = pattern.size();
    int m = s2.size();
    cout<<"Recursion: "<<recursion(n-1, m-1, pattern, s2)<<endl;
    vector<vector<bool>> dp(n+1, vector<bool>(m+1, false));
    cout<<"Memoization: "<<memo(n, m, pattern, s2, dp)<<endl;
    cout<<"Tabulation: "<<tab(n, m, pattern, s2)<<endl;
    cout<<"Tabulation + Space Optimization: "<< tab_spaceOp(n, m, pattern, s2)<<endl;
}