#include<iostream>
#include<queue>
#include<cstring>
#include<climits>
#include<math.h>
#include<string>
using namespace std;

string tab(int n, int m, string s1, string s2){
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

    int len = dp[n][m];
    string op = "";
    for(int i=0; i<len; i++){
        op+= '$';
    }
    int op_ptr = len-1;
    int i=n; int j = m;
    while(i>0 && j>0){
        if(s1[i-1]==s2[j-1]){
            op[op_ptr] = s1[i-1];
            op_ptr--;
            i--;
            j--;
        }
        else if(dp[i-1][j]>dp[i][j-1]){
            i--;
        }
        else{
            j--;
        }
    }

    return op;
}

int main(){
    string s1 = "adebc";
    string s2 = "dcadb";
    int n = s1.size();
    int m = s2.size();
    //right shifting index
    cout<<"Tabulation: "<<tab(n, m, s1, s2)<<endl;
}