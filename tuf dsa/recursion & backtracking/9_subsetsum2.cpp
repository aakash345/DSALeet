#include<iostream>
#include<algorithm>
#include<queue>
using namespace std;
void solve(vector<int>arr, vector<int>out, int idx){
    //No base condition as we running a for loop from idx to n-1, it will automatically stop
    for(auto it:out){
        cout<<it<<" ";
    }
    cout<<endl;
    for(int i=idx;i<arr.size();i++){
        if(i>idx && arr[i]==arr[i-1]){  //i>idx ensures after picking one element, not to pick same element after first for different combination which leads to same combination. So we will pick at idx th index but not after idx(if same)
            continue;  
        }
        out.push_back(arr[i]);
        solve(arr,out,i+1);
        out.pop_back();   //when we move up once recursion is completed at a level, we again need to remove the element we added (Recursion basics)
    }
    
}
int main(){
    vector<int>arr = {1,2,2};
    vector<int>out;
    int idx=0;
    sort(arr.begin(),arr.end());
    solve(arr,out,idx);
}