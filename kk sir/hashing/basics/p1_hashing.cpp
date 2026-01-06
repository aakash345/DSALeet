#include<iostream>
#include<vector>

using namespace std;

int main(){
    vector<int> array = {1,2,3,9,8,2,8,1,1,3};
    vector<int> hash(10, 0);
    for(int i=0; i<array.size(); i++){
        hash[array[i]] += 1;
    }
    vector<int> query = {1,2,3,4,8};
    for(int i=0; i<query.size(); i++){
        cout<<hash[query[i]]<<" ";
    }

}