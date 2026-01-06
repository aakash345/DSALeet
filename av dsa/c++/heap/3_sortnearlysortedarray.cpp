#include <iostream>
#include <queue>
#include<algorithm>

using namespace std;

void nearlysorted(int *arr, int size, int k){
    vector<int> out;
    priority_queue<int, vector<int>, greater<int> > minh;
    for(int i=0;i<size;i++){
        minh.push(arr[i]);
        if(minh.size()>k){
            out.push_back(minh.top());
            minh.pop();
        }
    }
    while(minh.size()>0){
        out.push_back(minh.top());
        minh.pop();
    }
    for(int i=0;i<size;i++){
        cout<<out[i]<<" ";
    }
}

int main(){
    int arr[] = {6,5,3,2,8,10,9};
    int size = sizeof(arr)/sizeof(arr[0]);
    nearlysorted(arr, size, 3);
}