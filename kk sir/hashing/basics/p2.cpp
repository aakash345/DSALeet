#include<iostream>
#include<vector>
#include<unordered_map>

using namespace std;

int main(){
    unordered_map<int, int> hashmap;
    vector<int> array = {1,2,3,9,8,2,8,1,1,3};
    vector<int> query = {1,2,3,4,8};
    for(int i=0; i<array.size(); i++){
        hashmap[array[i]] +=1;
    }
    for(int i=0; i<query.size(); i++){
        cout<<hashmap[query[i]]<<" ";
    }
}