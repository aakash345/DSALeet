//PS: https://leetcode.com/problems/longest-palindrome-by-concatenating-two-letter-words/

// Input: words = ["lc","cl","gg"]
// Output: 6
// Explanation: One longest palindrome is "lc" + "gg" + "cl" = "lcggcl", of length 6.
// Note that "clgglc" is another longest palindrome that can be created.

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>

using namespace std;


int longestPalindrome(vector<string>& words) {
    unordered_map<string, int> hashmap;
    for(auto it: words){
        hashmap[it]++;
    }
    bool flag = false;
    int length = 0;
    for(int i=0; i<words.size(); i++){
        if(words[i][0]==words[i][1]){
            if(hashmap[words[i]]%2==0){
                length += hashmap[words[i]]*2;
            } else{
                if(flag){
                    length+= (hashmap[words[i]]-1)*2;
                } else{
                    length+= hashmap[words[i]]*2;
                    flag = true;
                }
            }
            hashmap.erase(words[i]);
        } else{
            // cout<<string(1,words[i][0])+words[i][1]<<endl;
            string reverse = string(1,words[i][1])+words[i][0];
            if(hashmap.find(reverse) != hashmap.end()) {
                length += min(hashmap[words[i]],hashmap[reverse])*4;
            }
            hashmap.erase(words[i]);
            hashmap.erase(reverse);
        }
    }
    return length;
}

int main(){
    vector<string> words = {"lc","cl","gg"};
    cout<<longestPalindrome(words)<<endl;
}

// try: https://www.geeksforgeeks.org/problems/longest-sub-array-with-sum-k0809/1?utm_source=gfg&utm_medium=article&utm_campaign=bottom_sticky_on_article