#include<iostream>
#include<queue>
#include<cstring>
#include<climits>
#include<math.h>
#include<string>
#include<algorithm>
using namespace std;

int countLIS(vector<int>& arr, int n){
    int maxi = 1;
    vector<int>dp(n, 1);
    vector<int>count(n, 1);

    for(int i=0; i<n; i++){
        for(int prev=0; prev<i; prev++){
            if(arr[prev]<arr[i] && dp[i]<1+dp[prev]){
                dp[i] = 1 + dp[prev];
                count[i] = count[prev];
            }
            else if(arr[prev]<arr[i] && dp[i]==1+dp[prev]){
                count[i] += count[prev];
            }
        }
        maxi = max(maxi, dp[i]);
    }
    int res = 0;
    for(int i=0; i<n; i++){
        if(dp[i]==maxi){
            res+= count[i];
        }
    }
    return res;
}

int main(){
    vector<int> arr = {1,3,5,4,7};
    int n = arr.size();
    cout<<"No of LIS: "<<countLIS(arr, n)<<endl;
}