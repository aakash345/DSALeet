//Find the next permutation

#include<iostream>
#include<queue>
#include<algorithm>
#include<unordered_map>
#include<climits>

using namespace std;

vector<int> nextPermutation(vector<int> arr){
    int idx = -1;
    int n = arr.size();
    for(int i=n-2; i>=0; i--){
        if(arr[i]<arr[i+1]){
            idx = i;
            break;
        }
    }

    if(idx==-1){
        reverse(arr.begin(), arr.end());
        return arr;
    }

    for(int i=n-1; i>idx; i--){
        if(arr[i]>arr[idx]){
            swap(arr[i], arr[idx]);
            break;
        }
    }

    reverse(arr.begin()+idx+1, arr.end());
    return arr;
}

int main(){
    vector<int> arr = {3,2,1}; //edge case
    // vector<int> arr = {2,1,5,4,3,0,0};
    vector<int> res = nextPermutation(arr);
    for(auto it: res){
        cout<<it<<" ";
    }
}