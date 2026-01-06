//PS: Given a string s, find the first non-repeating character in it and return its index. If it does not exist, return -1.
// Input: s = "leetcode"
// Output: 0
// Explanation: The character 'l' at index 0 is the first character that does not occur at any other index.

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include<limits.h>

using namespace std;

int main() {
    string s = "loveleetcode";
    unordered_map<int, int> freqMap;
    for(auto it:s){
        freqMap[it]++;
    }

    for(int i=0;i<s.size();i++){
        if(freqMap[s[i]]==1){
            cout<<i<<endl;
            break;
        }
    }
    cout<<"-1"<<endl;
}