#include <iostream>
#include <queue>
#include<algorithm>
#include<unordered_map>

using namespace std;

vector<int> sortFrequent(vector<int>& arr){
    priority_queue<pair<int,int>> maxHp;
    unordered_map<int,int> mp;
    for(auto it: arr){
        mp[it]++;
    }
    for(auto it: mp){
        int freq = it.second;
        int val = it.first;
        maxHp.push({freq,val});
    }
    vector<int> res;
    while(!maxHp.empty()){
        int freq = maxHp.top().first;
        int val = maxHp.top().second;
        maxHp.pop();
        for(int i=0; i<freq; i++){
            res.push_back(val);
        }
    }
    return res;
}
int main(){
    vector<int> arr = {3,2,1,3,1,1,2,3,1,1,2};
    vector<int> res = sortFrequent(arr);
    for(auto it: res){
        cout<<it<<" ";
    }
}