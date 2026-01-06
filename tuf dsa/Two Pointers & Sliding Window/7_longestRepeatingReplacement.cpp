//Longest Repeating character replacement
#include<iostream>
#include<vector>
#include<algorithm>
#include<math.h>
#include<set>
#include<unordered_map>

using namespace std;

int longestSubstringWithRepeatingCharacter(string s, int k){
    unordered_map<int,int> mp(26);
    int n = s.size();
    int l = 0, r = 0;
    int maxFreq = 0;
    int maxLen = 0;
    while(r<n){
        mp[s[r]-'A']++;
        maxFreq = max(maxFreq, mp[s[r]-'A']);
        if((r-l+1)-maxFreq>k){  //optimized: while --> if
            mp[s[l]-'A']--;
            // for(int i=0; i<26; i++){      //opimized: won't update maxFreq, for better sol maxFreq will always increase
            //     maxFreq = max(maxFreq, mp[s[i]]);
            // }
            l++;
        }
        if((r-l+1)-maxFreq<=k){
            maxLen = max(maxLen, r-l+1);
        }
        r++;
    }
    return maxLen;
}

int main(){
    // string s = "AABABBA";
    string s = "AAABBCCD";
    int k = 2;
    cout<<"Longest Repeating character replacement: "<<longestSubstringWithRepeatingCharacter(s,k)<<endl;
}