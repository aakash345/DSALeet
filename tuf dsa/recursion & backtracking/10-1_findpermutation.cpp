//2nd Approach
#include<iostream>
#include<queue>
using namespace std;
void solve(vector<int>&arr, int idx){
    if(idx==arr.size()){
        for(auto it:arr){
            cout<<it<<" ";
        }
        cout<<endl;
        return;
    }
    for(int i=idx;i<arr.size();i++){
        swap(arr[idx],arr[i]);
        solve(arr,idx+1);
        swap(arr[idx],arr[i]);  //backtracking
    }
}
int main(){
    vector<int>arr = {1,2,3};
    solve(arr,0);
}