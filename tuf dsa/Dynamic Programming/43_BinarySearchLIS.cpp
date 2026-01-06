#include<iostream>
#include<queue>
#include<cstring>
#include<climits>
#include<math.h>
#include<string>
#include<algorithm>
using namespace std;

int binarySearch(vector<int>& arr, int n){
    vector<int> res;
    res.push_back(arr[0]);
    for(int i=1; i<n; i++){
        if(arr[i]>res.back()){
            res.push_back(arr[i]);
        }
        else{
            auto lb = lower_bound(res.begin(), res.end(), arr[i]);
            int idx = distance(res.begin(), lb);
            res[idx] = arr[i];
        }
    }
    return res.size();
}

int main(){
    vector<int> arr = {1,7,8,4,5,6,-1,9};
    int n = arr.size();
    cout<<binarySearch(arr, n)<<endl;
}