//AMAZON
//PS: https://docs.google.com/document/d/1D4g82GgNWVDpAhk5TaMT65yNbqFtFrbj87jbGvw7_Q4/edit?tab=t.0
// Please find the increasing subsequence of size - “3” - Return true if it exists; return false if it does not exist

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#include <sstream>

using namespace std;

bool isIncreasingSubsequence(vector<int> arr, int n){
    vector<int> prefix_mini(n,0);
    vector<int> suffix_maxi(n,0);

    prefix_mini[0] = arr[0];
    suffix_maxi[n-1] = arr[n-1];

    for(int i=1; i<n; i++){
        prefix_mini[i] = min(prefix_mini[i-1], arr[i]);
    }
    for(int i=n-2; i>=0; i--){
        suffix_maxi[i] = max(suffix_maxi[i-1], arr[i]);
    }

    for(int i=1; i<n-1; i++){
        if(prefix_mini[i-1]<arr[i] && arr[i]<suffix_maxi[i+1]){
            return true;
        }
    }
    return false;
}

int main(){
    vector<int> arr = {1,8,5,4,3,2,1,8,10};
    // vector<int> arr = {5,4,3,2,1,8};

    int n = arr.size();
    cout<<"Does Incresing Subsequence exist: "<<isIncreasingSubsequence(arr,n)<<endl;
}


//APPROACH:
// If you want valid triplet you need to find a number in range (i+1,n-1) which > g and a number in range (0,i-1) < g
// In short at any point of time you need minimum number in range (0,i-1) and maximum number in range (i+1,n-1)
// -> p[i] = smallest number in range (0,i)
// -> s[i] = biggest number in range (i,n-1)
// if(p[i-1] < g && g < s[i+1] ){
//          //->return true;
// }
