//PS: https://leetcode.com/contest/biweekly-contest-103/problems/find-the-prefix-common-array-of-two-arrays/

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>

using namespace std;

vector<int> findThePrefixCommonArray(vector<int>& A, vector<int>& B) {
    vector<int> res(A.size(),0);
    unordered_map<int, int> mp;
    int cnt = 0;
    if(A[0]==B[0]){
        cnt++;
        res[0] = cnt;
    }

    mp[A[0]]++;
    mp[B[0]]++;

    for(int i=1; i<A.size(); i++){
        if(A[i]==B[i]){
            cnt++;
        }
        else{
            if(mp.find(A[i])!=mp.end()){
                cnt++;
            }
            if(mp.find(B[i])!=mp.end()){
                cnt++;
            }
        }

        res[i] = cnt;
        mp[A[i]]++;
        mp[B[i]]++;
    }
    return res;
}

int main(){
    vector<int> A = {1,3,2,4};
    vector<int> B = {3,1,2,4};

    vector<int> res = findThePrefixCommonArray(A,B);
    for(auto it: res){
        cout<<it<<" ";
    }
}