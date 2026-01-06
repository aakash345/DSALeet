//Longest Substring without repeating characters
#include<iostream>
#include<vector>
#include<algorithm>
#include<math.h>
#include<unordered_map>

using namespace std;

int longSubstring(string s){
    int maxLen = 0;
    int l=0, r=0;
    int n = s.size();
    int len = 0;
    vector<int> hashmap(256, -1);
    while(r<n){
        if(hashmap[s[r]]!=-1){  //if it has occurred previously
            if(hashmap[s[r]]>=l){   //only if it occurs within our window
                l = hashmap[s[r]]+1;
            }
        }
        len = r-l+1;
        maxLen = max(len,maxLen);
        hashmap[s[r]] = r;
        r++;
    }
    return maxLen;
}

int main(){
    string s = "cadbzabcd";
    cout<<"Longest substring without repeating characters: "<<longSubstring(s)<<endl;
}