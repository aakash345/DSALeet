//UBER
//PS: https://docs.google.com/document/d/1XZoJmdgOItz1I6m8xnmSWCSPMvhj34Rv8fb_Hj0GyY0/edit?tab=t.0
//https://www.desiqna.in/16227/uber-oa-sde-1-ctc-65-l-jan-2024#google_vignette

// digit[u] = count of numbers in the array which has 'u' number of digits.
// (1<=u<=6.)

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#include <sstream>
#include <cmath>
#define ll long long int

using namespace std;

int decimal_count(int num){
    return to_string(num).length();
}

ll sumOfAllConcatenate(vector<int> arr){
    unordered_map<int, int> digitCountMap; //instead use array
    int n = arr.size();
    ll sum = 0;
    ll ans = 0;

    for(int i=0; i<n; i++){
        digitCountMap[decimal_count(arr[i])]++;
        sum+= arr[i];
    }

    ll lhs_sum = 0;
    int y = 1;
    while(y<=6){
        lhs_sum += pow(10, y) * digitCountMap[y];
        y++;
    }
    for(int i=0; i<n; i++){
        ans+= arr[i]*lhs_sum + sum ;
    }

    return ans;

}

int main(){
    // vector<int> arr = {1,2,3};
    vector<int> arr = {10,2};
    cout<<"Sum of every possible concatenation: "<<sumOfAllConcatenate(arr)<<endl;
}