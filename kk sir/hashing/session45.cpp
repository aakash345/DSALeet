//LEETCODE CONTEST
//PS: https://docs.google.com/document/d/10mhea8Ojo3maAkVpYeTKle3sanTz5ESSdXtYPo0p0Fg/edit?tab=t.0
//https://leetcode.com/contest/weekly-contest-365/problems/maximum-value-of-an-ordered-triplet-i/
//https://leetcode.com/contest/weekly-contest-365/problems/maximum-value-of-an-ordered-triplet-ii/

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#include <sstream>
#include <cmath>
#define ll long long int

using namespace std;

long long maximumTripletValue(vector<int>& nums) {
    int n = nums.size();
    long long prefixMax = nums[0];
    vector<long long> suffixMax(n);
    suffixMax[n-1] = nums[n-1];
    for(int i=n-2; i>=0; i--){
        suffixMax[i] = max(suffixMax[i+1], (long long)(nums[i]));
    }

    long long maxValue = 0;
    for(int i=1; i<n-1; i++){
        long long value = (prefixMax-nums[i])*suffixMax[i+1];
        maxValue = max(maxValue, value);
        prefixMax = max(prefixMax, (long long)(nums[i]));
    }
    return maxValue;
}

int main(){
    vector<int> arr = {12,6,1,2,7};
    cout<<"Maximum value of an ordered triplet 1, 2: "<<maximumTripletValue(arr)<<endl;
}