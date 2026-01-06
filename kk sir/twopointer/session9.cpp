//Microsoft
//PS: https://docs.google.com/document/d/1cdFabtpzkEJ9wgdWc3e73Ov7600pte_X9HuSlbjGkEs/edit?tab=t.0

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#define ll long long

using namespace std;

int smallestFragment(vector<int> arr, int l, int r){
    int smallestSubarray = INT_MAX;
    int n = arr.size();
    int i = 0;
    int j = 0;
    unordered_map<int, int> freqMap;
    while(i<=n && j<=n){
        if(arr[j]>=l && arr[j]<=r){
            freqMap[arr[j]]++;
        }
        if(freqMap.size() == abs(r-l+1)){ //we found one valid subarray (i,j)
            smallestSubarray = min(smallestSubarray, j-i+1);

            if(arr[i]>=l && arr[i]<=r){
                freqMap[arr[i]]--;
                if(freqMap[arr[i]]==0){
                    freqMap.erase(arr[i]);
                }
            }

            i++;

            if(arr[j]>=l && arr[j]<=r){
                freqMap[arr[j]]--; //removing j for temporary basis, since it will added back again in next (i+1, j) iteration
            }

        } else{
            j++;
        }

        //Not required
        // if(i>=j){
        //     j = i;
        //     freqMap.clear();
        // }
    }

    if(smallestSubarray==INT_MAX){
        return -1;
    }
    return smallestSubarray;
}

int main(){
    // vector<int> arr = {2,1,4,3,2,1,1,4};
    vector<int> arr = {2,1,4,3,1,2,1,1,4,3,2};
    int l = 2;
    int r = 4;
    cout<<smallestFragment(arr,l,r)<<endl;
}