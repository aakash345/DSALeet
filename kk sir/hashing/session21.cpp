//PS: https://leetcode.com/discuss/interview-question/3114099/AMAZON-OA-(INTERN-2024)

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
using namespace std;

int max_occurence(string s, string t){
    unordered_map<char, int> s1, t1;
    for(char c: s){
        s1[c]++;
    }
    for(char c: t){
        t1[c]++;
    }
    int ans = INT_MAX;
    for(char c: t){
        if(s1.find(c)!=s1.end()){
            int checkcount = s1[c]/t1[c];
            ans = min(ans, checkcount);
        } else{
            ans = -1;
            return ans;
        }
    }
    return ans;
}

int main(){
    // string s = "mononom";
    // string t = "mon";

    string s = "abacbc";
    string t = "bca";
    cout<<max_occurence(s,t);
}