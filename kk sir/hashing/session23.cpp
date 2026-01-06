//PS: https://docs.google.com/document/d/1N5MhCbNXRD17AOmy5yJ9DpD4NnbVkMtUcO70eRBMnW8/edit?tab=t.0
//You are given an array of size "N"
// In 1 operation you can change any A[i] to A[i] + x
// You can do these operations only 1 time on each index.
// Also x should lie in [-k, k]
// Pick up the largest possible set of equal numbers
//100000>=A[i]>=k+1
// RANGE TRICK
#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#define ll long long int
using namespace std;

ll rangeTrick(vector<ll> arr, ll k){
    ll ans=1; //minimum 1 solution

    vector<ll> rangeArr(200005, 0);  //200005: if arr[i]=10^5 and k max value of constraint is 10^5 then possible value of +k can be 20,000
    // vector<ll> rangeArr(arr.size()+100, 0);
    for(ll i=0; i<arr.size(); i++){
        ll left = arr[i]-k;
        ll right = arr[i]+k;

        rangeArr[left] += 1;
        rangeArr[right+1]-=1;
    }

    ll i = 1 ;
    while(i<=200000){
        rangeArr[i] = rangeArr[i-1] + rangeArr[i];  //prefixSum
        ans = max(rangeArr[i],ans); //largest possible set of equal numbers - do on paper to understand
        i = i + 1 ;
    }



    return ans;
}


int main(){
    vector<ll> arr = {4,5,8,10,15};
    ll k=3;
    cout<<"Largest set of equal number: "<<rangeTrick(arr,k)<<endl;
}