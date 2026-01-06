#include <iostream>
#include <queue>
#include<algorithm>
#include<map>

// typedef pair<int,int> pi;

using namespace std;

void topfrequent(vector<int> arr, int size, int k){
    map<int, int> M;
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> minh;
    // priority_queue<pi, vector<pi>, greater<pi>> minh; 
    for(int i=0;i<size;i++){
        if(M.find(arr[i])==M.end()){
            M[arr[i]] = 1;
        }
        else{
            M[arr[i]]++;
        }
    }
//if iterator(auto), we use '->' , if pair, we use '.'
    for(auto it = M.begin(); it!=M.end(); it++){    //for(auto& it : M ){ ... {it.second, it.first}
        minh.push({it->second, it->first});
        if(minh.size()>k){
            minh.pop();
        }
    }
    while(minh.size()>0){
        cout<<minh.top().second<<" ";
        minh.pop();
    }
}

int main(){
    vector<int> arr = {1,1,1,2,2,3};
    int size = arr.size();
    topfrequent(arr,size,2);
}