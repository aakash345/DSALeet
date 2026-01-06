//PAYPAL
//

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>

using namespace std;

void longestValidString(string s, int k){
    int n = s.size();
    vector<int> dp(n);
    dp[0] = 1;

    int maxLen = 1;
    int maxIdx = 0;

    for(int i=1; i<n; i++){
        if(abs(s[i]-s[i-1])<=k){   //consecutive should have value less than k
            dp[i] = dp[i-1] + 1;
        } else{
            dp[i] = 1;
        }

        if(dp[i]>maxLen){
            maxLen = dp[i];
            maxIdx = i;
        }
    }
    int start_index = maxIdx-maxLen+1;
    cout<<start_index<<" "<<maxLen<<endl;
    // cout << s.substr(start_index, maxLen);
    for(int i=start_index; i<start_index+maxLen; i++){
        cout<<s[i]<<" ";
    }
}

int main(){
    string str = "hackerrank";
    int k =0;
    longestValidString(str,k);
    return 0;
}