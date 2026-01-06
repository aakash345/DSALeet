//PS: Number of subarrays whose sum <= K  (All numbers in the array>=0)
// Not work if increasing decreasing mix

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#define ll long long

using namespace std;

int main(){
    vector<int> b = {1,2,3,5,8,8,8,8,2,1,1,1,1,1,1};
    int k = 4;
    ll count = 0;
    ll sum = 0 ;
    for (int i = 0, j = 0; j < b.size(); j++) {
            sum = sum + b[j]; //sum of i...j
            while (sum>k){
                sum = sum - b[i];
                i++;
            }
            count += (j - i + 1);
    }
    cout<<count<<endl;
}