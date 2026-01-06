#include<iostream>
#include<queue>
#include<cstring>
#include<climits>
#include<math.h>
#include<string>
#include<algorithm>
using namespace std;

int recursion(int i, int j, int isTrue, string& exp){
    if(i>j){
        return 0;
    }
    if(i==j){
        if(isTrue){
            return exp[i]=='T';
        }
        else{
            return exp[i]=='F';
        }
    }
    int ways = 0;
    for(int idx=i+1; idx<=j-1; idx+=2){
        int lT = recursion(i, idx-1, 1, exp);
        int lF = recursion(i, idx-1, 0, exp);
        int rT = recursion(idx+1, j, 1, exp);
        int rF = recursion(idx+1, j, 0, exp);

        if(exp[idx]=='&'){
            if(isTrue){
                ways+= lT*rT;
            }
            else{
                ways+= lF*rF + lF*rT + lT*rF;
            }
        }
        else if(exp[idx]=='|'){
            if(isTrue){
                ways+= lF*rT + lT*rF + lT*rT;
            }
            else{
                ways+= lF*rF;
            }
        }
        else {  //XOR
            if(isTrue){
                ways+= lF*rT + lT*rF;
            }
            else{
                ways+= lF*rF + lT*rT;
            }
        }
    }
    return ways;
}

int memo(int i, int j, int isTrue, string& exp, vector<vector<vector<int>>>& dp){
    if(i>j){
        return 0;
    }
    if(i==j){
        if(isTrue){
            return exp[i]=='T';
        }
        else{
            return exp[i]=='F';
        }
    }
    if(dp[i][j][isTrue]!=-1){
        return dp[i][j][isTrue];
    }
    int ways = 0;
    for(int idx=i+1; idx<=j-1; idx+=2){
        int lT = memo(i, idx-1, 1, exp, dp);
        int lF = memo(i, idx-1, 0, exp, dp);
        int rT = memo(idx+1, j, 1, exp, dp);
        int rF = memo(idx+1, j, 0, exp, dp);

        if(exp[idx]=='&'){
            if(isTrue){
                ways+= lT*rT;
            }
            else{
                ways+= lF*rF + lF*rT + lT*rF;
            }
        }
        else if(exp[idx]=='|'){
            if(isTrue){
                ways+= lF*rT + lT*rF + lT*rT;
            }
            else{
                ways+= lF*rF;
            }
        }
        else {  //XOR
            if(isTrue){
                ways+= lF*rT + lT*rF;
            }
            else{
                ways+= lF*rF + lT*rT;
            }
        }
    }
    return dp[i][j][isTrue] = ways;
}

int main(){
    string exp = "T|T&F^T";
    int n = exp.size();
    // int res = recursion(0, n-1, 1, exp);
    vector<vector<vector<int>>> dp(n, vector<vector<int>>(n, vector<int>(2, -1)));
    int res = memo(0, n-1, 1, exp, dp);
    cout<<"No of ways to evaluate boolean expression to True: "<<res<<endl;
}