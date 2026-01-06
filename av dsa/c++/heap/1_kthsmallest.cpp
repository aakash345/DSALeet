#include <iostream>
#include <queue>
#include<algorithm>

using namespace std;
void ksmallest(int *arr, int size, int k){
    priority_queue<int> maxh;
    for(int i=0;i<size;i++){
        maxh.push(arr[i]);
        if(maxh.size()>k){
            maxh.pop();
        }
    }
    cout<<maxh.top()<<" ";
}

int main(){
    int arr[] = {7,10,4,3,20,15};
    int size = sizeof(arr)/sizeof(arr[0]);
    ksmallest(arr, size, 3);
}