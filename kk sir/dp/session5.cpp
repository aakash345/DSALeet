//AMAZON
// https://www.desiqna.in/15983/amazon-summer-school-sep-2023-minimum-cost-reach-destination

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>

using namespace std;

int minimumCost(vector<int> arr){
    int n = arr.size();
    vector<int> dp(n);
    dp[0] = 0;
    dp[1] = abs(arr[1]-arr[0]);
    dp[2] = abs(arr[2]-arr[1]) + dp[1];
    for(int i=3; i<n; i++){
        int k1 = abs(arr[i]-arr[i-1]) + dp[i-1];
        int k3 = abs(arr[i]-arr[i-3]) + dp[i-3];
        dp[i] = min(k1, k3);
    }
    return dp[n-1];
}

int main(){
    vector<int> arr = {4,12,13,18,10,12};
    cout<<minimumCost(arr)<<endl;
}


// 4 12 13 18 10 12
// dp[0] = 4-4 = 0
// dp[1] = 12-4 + dp[0] = 8
// dp[2] = 13-12 + dp[1] = 9
// dp[3] = 18-13 + dp[2]   OR    18-4 + dp[0]
//       = 14              OR      14           //Take minimum
//       = 14