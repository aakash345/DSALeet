#include <iostream>
#include <queue>
#include <cstdlib>
#include<algorithm>

using namespace std;
void closest(vector<int> arr, int size, int x, int k){
    priority_queue<pair<int,int>> maxh;
    vector<int> output;

    for(int i=0;i<size;i++){
        maxh.push({std::abs(arr[i]-x),arr[i]});
        if(maxh.size()>k){
            maxh.pop();
        }
    }

    while(maxh.size()>0){
        output.push_back(maxh.top().second);
        maxh.pop();
    }
    sort(output.begin(),output.end());
    for(int i=0;i<output.size();i++){
        cout<<output[i]<<" ";
    }
}

int main(){
    vector<int> arr = {5,6,7,8,9};
    int size = arr.size();
    closest(arr, size, 7, 3);
}