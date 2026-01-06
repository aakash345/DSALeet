#include<iostream>
#include<queue>
#include<cstring>
#include<climits>
#include<math.h>
using namespace std;

int memo(int day, int last, vector<vector<int>>& arr, vector<vector<int>>& dp){
    if(day==0){
        int maxi = 0;
        for(int i=0; i<=2; i++){
            if(i!=last){
                maxi = max(maxi, arr[0][i]);
            }
        }
        return maxi;
    }
    if(dp[day][last]!=-1){
        return dp[day][last];
    }
    int maxi = 0;
    for(int i=0; i<=2; i++){
        if(i!=last){
            int points = arr[day][i] + memo(day-1, i, arr, dp);
            maxi = max(maxi, points);
        }
    }
    return dp[day][last] = maxi;
}

int tab(vector<vector<int>>& arr, vector<vector<int>>& dp){
    dp[0][0] = max(arr[0][1], arr[0][2]);
    dp[0][1] = max(arr[0][0], arr[0][2]);
    dp[0][2] = max(arr[0][0], arr[0][1]);
    dp[0][3] = max(arr[0][0], max(arr[0][1], arr[0][2]));
    int n = arr.size();
    for(int day=1; day<n; day++){
        for(int last=0; last<=3; last++){
            for(int task=0; task<=2; task++){
                if(task!=last){
                    int point = arr[day][task] + dp[day-1][task];
                    dp[day][last] = max(dp[day][last], point);
                }
            }
        }
    }
    return dp[n-1][3];
}

int tab_spaceOp(vector<vector<int>>& arr){
    vector<int> dp(4,0);
    dp[0] = max(arr[0][1], arr[0][2]);
    dp[1] = max(arr[0][0], arr[0][2]);
    dp[2] = max(arr[0][0], arr[0][1]);
    dp[3] = max(arr[0][0], max(arr[0][1], arr[0][2]));
    int n = arr.size();
    for(int day=1; day<n; day++){
        vector<int> temp(4,0);
        for(int last=0; last<=3; last++){
            for(int task=0; task<=2; task++){
                if(task!=last){
                    int point = arr[day][task] + dp[task];
                    temp[last] = max(temp[last], point);
                }
            }
        }
        dp = temp;
    }
    return dp[3];
}

int main(){
    vector<vector<int>> arr = {
                                {1,2,5},
                                {3,1,1},
                                {3,3,3}
                            };    //op: 11
    int n = arr.size();     //no of days
    vector<vector<int>> dp(n, vector<int>(4,-1));   //4 tasks: 0,1,2,3
    vector<vector<int>> dp2(n, vector<int>(4,-1));
    int last = 3;   //no task performed
    int day = n-1;
    cout<<"Memoization: "<<memo(day, last, arr, dp)<<endl;
    cout<<"Tabulation: "<<tab(arr, dp2)<<endl;
    cout<<"Tabulation + Space Optimization: "<<tab_spaceOp(arr)<<endl;
}