//Minimum window substring
#include<iostream>
#include<vector>
#include<algorithm>
#include<math.h>
#include<set>
#include<unordered_map>
#include<string>
#include<climits>

using namespace std;

string minWindowSubstring(string s, string t){
    int n = s.size();
    int m = t.size();
    int startIdx = -1;
    int minLen = INT_MAX;
    int l = 0, r = 0;
    int cnt = 0;
    unordered_map<int,int> mp(256);
    for(int i=0; i<m; i++){
        mp[t[i]]++;
    }
    while(r<n){
        if(mp[s[r]]>0){ //we have taken it, increase cnt (if exist in t) and decrement from mp
            cnt++;
        }
        mp[s[r]]--;
        while(cnt==m){  //we found a solution, now store the ans and try to minimize the window
            if(r-l+1<minLen){
                startIdx = l;
                minLen  = r-l+1;
            }
            mp[s[l]]++;         //untake it, increment from mp and decrease cnt (if it was in t (freq>0))
            if(mp[s[l]]>0){
                cnt--;
            }
            l++;
        }
        r++;
    }
    if(startIdx!=-1){
        return s.substr(startIdx,minLen);
    }
    else{
        return "";
    }
}

int main(){
    string s = "ddaaabbca";
    string t = "abc";
    cout<<"Minimum window substring: "<<minWindowSubstring(s,t)<<endl;
}