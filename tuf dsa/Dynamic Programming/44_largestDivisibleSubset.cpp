#include<iostream>
#include<queue>
#include<cstring>
#include<climits>
#include<math.h>
#include<string>
#include<algorithm>
using namespace std;

int printLDS(vector<int>& arr, int n){
    int maxi = 1;
    int lastIdx = 0;
    vector<int>dp(n, 1);
    vector<int>hash(n);
    for(int i=0; i<n; i++){
        hash[i] = i;
    }
    sort(arr.begin(), arr.end());
    for(int i=0; i<n; i++){
        for(int prev=0; prev<i; prev++){
            if(arr[i]%arr[prev]==0 && dp[i]<1+dp[prev]){
                dp[i] = 1 + dp[prev];
                hash[i] = prev;
            }
        }
        if(dp[i]>maxi){
            maxi = dp[i];
            lastIdx = i;
        }
    }
    vector<int> temp;
    temp.push_back(arr[lastIdx]);
    while(hash[lastIdx]!=lastIdx){
        lastIdx = hash[lastIdx];
        temp.push_back(arr[lastIdx]);
    }
    reverse(temp.begin(), temp.end());
    for(auto it: temp){
        cout<<it<<" ";
    }
    cout<<endl;
    return maxi;
}

int main(){
    vector<int> arr = {1,16,7,8,4};
    int n = arr.size();
    cout<<"LDS Length: "<<printLDS(arr, n)<<endl;
}