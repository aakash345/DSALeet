//rain water tapping
#include<iostream>
#include<vector>
#include<stack>
#include<algorithm>

using namespace std;

int max_water(vector<int>& arr, int size){
    vector<int> mxl(size);
    vector<int> mxr(size);
    mxl[0] = arr[0];
    for(int i=1;i<size;i++){
        mxl[i] = max(mxl[i-1],arr[i]);
    }
    mxr[size-1] = arr[size-1];
    for(int i=size-2;i>=0;i--){
        mxr[i] = max(mxr[i+1],arr[i]);
    }
    vector<int> water(size);
    for(int i=0;i<size;i++){
        water[i] = min(mxl[i],mxr[i]) - arr[i];
    }
    int sum = 0;
    for(int i=0;i<size;i++){
        sum+=water[i];
    }
    return sum;
}

int main(){
    vector<int> arr = {4,2,0,3,2,5};
    int size = arr.size();
    cout<<max_water(arr,size)<<" ";
}