#include<iostream>
#include<algorithm>
#include<queue>
#include<unordered_map>
using namespace std;
void solve(vector<int>arr,vector<int> freq,vector<int>op){
    if(op.size()==arr.size()){
        for(auto it:op){
        cout<<it<<" ";
        }
        cout<<endl;
        return;
    }
    for(int i=0;i<arr.size();i++){
        if(freq[i]!=1){
            op.push_back(arr[i]);
            freq[i]=1;
            solve(arr,freq,op);
            freq[i]=0;
            op.pop_back();
        }
    }
}

int main(){
    vector<int>arr = {1,2,3};
    // unordered_map<int,int> mp;
    vector<int> freq(arr.size(), 0);
    for(int i=0;i<arr.size();i++){
        freq[i] = 0;
    }
    vector<int>op;
    solve(arr,freq,op);
}