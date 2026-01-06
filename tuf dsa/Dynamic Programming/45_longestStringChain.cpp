#include<iostream>
#include<queue>
#include<cstring>
#include<climits>
#include<math.h>
#include<string>
#include<algorithm>
using namespace std;

bool comp(string& s1, string& s2){  //sorting on the basis of size of words
    return s1.size()<s2.size();
}

bool checkDiffOne(string& s1, string&s2){   //s1 is curr, s2 is prev
    if(s1.size()!=s2.size()+1){
        return false;
    }
    int i = 0;
    int j = 0;
    while(i<s1.size()){
        if(j<s2.size() && s1[i]==s2[j]){
            i++;
            j++;
        }
        else{
            i++;
        }
    }
    if(i==s1.size() && j==s2.size()){
        return true;
    }
    return false;
}

int longestStringChain(vector<string>& arr){
    int n = arr.size();
    sort(arr.begin(), arr.end(), comp);
    int maxi = 1;
    vector<int>dp(n, 1);
    for(int i=0; i<n; i++){
        for(int prev=0; prev<i; prev++){
            if(checkDiffOne(arr[i], arr[prev]) && dp[i]<1+dp[prev]){    //similar to LIS
                dp[i] = 1 + dp[prev];
            }
        }
        maxi = max(maxi, dp[i]);
    }
    return maxi;
}

int main(){
    vector<string> words = {"xbc","pcxbcf","xb","cxbc","pcxbc"};
    int ans = longestStringChain(words);
    cout<<"Longest String Chain Length: "<<ans<<endl;
}