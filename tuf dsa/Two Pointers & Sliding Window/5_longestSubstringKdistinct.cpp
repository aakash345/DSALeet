//Longest substring with at most K distinct characters
#include<iostream>
#include<vector>
#include<algorithm>
#include<math.h>
#include<set>
#include<unordered_map>

using namespace std;

int longestKSubstr(string &s, int k) {
    int maxLen = -1;
    int n = s.size();
    int l=0, r=0;
    unordered_map<int,int> mp;
    while(r<n){
        mp[s[r]]++;
        if(mp.size()>k){
            mp[s[l]]--;
            if(mp[s[l]]==0){
                mp.erase(s[l]);
            }
            l++;
        }
        if(mp.size()<=k){
            maxLen = max(maxLen, r-l+1);
        }
        r++;
    }

    return maxLen;
}

int main(){
    string s = "aaabbccd";
    int k = 2;
    cout<<"Longest substring with at most K distinct characters: "<<longestKSubstr(s,k)<<endl;
}