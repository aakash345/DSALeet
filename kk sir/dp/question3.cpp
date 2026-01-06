//PS: Last time, we discussed this problem :-
// Given an array of integers(positive as well as negative) ,select some elements from this array(select a subset) such that:-
// 1. Sum of those elements is maximum(Sum of the subset is maximum).
// 2. No two elements in the subset should be consecutive.
// Example :- {2,4,6,7,8}
// Answer:- {2+6+8=16}
// Now, let's solve a harder variation of this problem, which will make our understanding strong.
// Modified Version : We are given ‘2’ arrays . Select some elements from both of these arrays (select a subset) such that:-
// --->1. Sum of those elements is maximum(Sum of the subset is maximum).
// --->2. No 2 elements in the subset should be consecutive.(Note:-If you select, say the 5th element from Array-1, then you are not allowed to select 4th element from either Array-1 or Array-2 nor are you allowed to select the 5th element from Array -2 all of them are considered consecutive :-) )
// Example:->
// Array 1(a1) : {1,5,3,21234}
// Array 2(a2) : {-4509,200,3,40}
// Answer:- (200+21234=21434)

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>

using namespace std;

int main(){
    vector<int> a1 = {1,5,3,21234};
    vector<int> a2 = {-4509,200,3,40};
    int n = a1.size();
    vector<int> dp(n);

    dp[0] = max(max(a1[0], a2[0]), 0);
    dp[1] = max(dp[0], max(a1[1], a2[1]));

    for(int i=3; i<n; i++){
        // int sum1 = dp[i-2] + a1[i];
        // int sum2 = dp[i-2] + a2[i];
        dp[i] = max(dp[i-1], dp[i-2]+ max(a1[i], a2[i]));
    }

    cout<<dp[n-1]<<endl;

}