#include<iostream>
#include<queue>
#include<cstring>
#include<climits>
#include<math.h>
#include<string>
#include<algorithm>
using namespace std;

int countSubmatrices(vector<vector<int>>& arr, int n, int m){
    vector<vector<int>> dp(n, vector<int>(m,0));
    for(int i=0; i<n; i++){
        dp[i][0] = arr[i][0];
    }
    for(int j=0; j<m; j++){
        dp[0][j] = arr[0][j];
    }
    for(int i=1; i<n; i++){
        for(int j=1; j<m; j++){
            if(arr[i][j]==1){
                dp[i][j] = 1 + min(dp[i-1][j-1], min(dp[i-1][j], dp[i][j-1]));
            }
        }
    }
    int count = 0;
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            count+= dp[i][j];
        }
    }
    return count;
}

int main(){
    vector<vector<int>> arr = {
                                {0,1,1,1},
                                {1,1,1,1},
                                {0,1,1,1}
                            };
    int n = arr.size();
    int m = arr[0].size();
    int res = countSubmatrices(arr, n, m);
    cout<<"Count Submatrices of all 1's: "<<res<<endl;
}