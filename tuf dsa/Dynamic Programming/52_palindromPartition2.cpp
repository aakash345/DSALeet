#include<iostream>
#include<queue>
#include<cstring>
#include<climits>
#include<math.h>
#include<string>
#include<algorithm>
using namespace std;

bool isPalindrome(int i, int j, string& s){
    while(i<j){
        if(s[i]!=s[j]){
            return false;
        }
        i++;
        j--;
    }
    return true;
}

int recursion(int i, string& s, int n){
    if(i==n){
        return 0;
    }
    int minCost = INT_MAX;
    for(int j=i; j<n; j++){
        if(isPalindrome(i,j,s)){
            int cost = 1 + recursion(j+1, s, n);
            minCost = min(minCost, cost);
        }
    }
    return minCost;
}
int memo(int i, string& s, int n, vector<int>& dp){
    if(i==n){
        return 0;
    }
    if(dp[i]!=-1){
        return dp[i];
    }
    int minCost = INT_MAX;
    for(int j=i; j<n; j++){
        if(isPalindrome(i,j,s)){
            int cost = 1 + memo(j+1, s, n, dp);
            minCost = min(minCost, cost);
        }
    }
    return dp[i]=minCost;
}
int tab(string& s, int n){
    vector<int> dp(n+1, 0);
    for(int i=n-1; i>=0; i--){
        int minCost = INT_MAX;
        for(int j=i; j<n; j++){
            if(isPalindrome(i,j,s)){
                int cost = 1 + dp[j+1];
                minCost = min(minCost, cost);
            }
        }
        dp[i]=minCost;
    }
    return dp[0];
}

int main(){
    string s = "bababcbadcede";
    int n = s.size();
    // int res = recursion(0, s, n)-1;         //-1, assume whole string is palindrome, it will still add 1 cut at end, so ans will be 1-1=0
    vector<int> dp(n, -1);
    // int res = memo(0, s, n, dp)-1;
    int res = tab(s, n)-1;
    cout<<"Min cuts to make substrings palindrome: "<<res<<endl;
}