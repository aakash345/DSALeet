//PS: Given two strings s and t, return true if t is an anagram of s, and false otherwise.
#include<iostream>
#include<vector>
#include<map>
#include<algorithm>
#include <limits.h>

using namespace std;

bool isAnagram(string s, string t) {
        if(s.size()!=t.size()){
            return false;
        }
        map<char, int> freqmap;
        for(int i=0; i<s.size(); i++){
            freqmap[s[i]]++;
            freqmap[t[i]]--;
        }
        for(auto it: freqmap){
            if(it.second!=0){
                return false;
            }
        }
        return true;
 }
 int main(){
    string s = "anagram*&";
    string t = "n&agaram*";
    cout<<isAnagram(s,t)<<endl;
 }