//Maximum Product Subarray

#include<iostream>
#include<queue>
#include<algorithm>
#include<unordered_map>
#include<unordered_set>
#include<climits>
#include<set>

using namespace std;

long long maxProdSubarray(vector<int>& arr){
    int pref = 1;
    int suff = 1;
    int maxi = INT_MIN;
    long long n = arr.size();
    for(int i=0; i<n; i++){
        if(pref==0){
            pref = 1;
        }
        if(suff==0){
            suff = 1;
        }
        pref = pref*arr[i];
        suff = suff*arr[n-i-1];
        maxi = max(maxi, max(pref, suff));
    }
    return maxi;
}

int main(){
    vector<int> arr = {2,3,-2,4};
    long long ans = maxProdSubarray(arr);
    cout<<"Maximum Product Subarray: "<<ans<<endl;
}