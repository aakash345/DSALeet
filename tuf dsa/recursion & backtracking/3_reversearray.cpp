#include<iostream>
#include<math.h>
#include<queue>
using namespace std;
void reverse_arr(int i,vector<int>&arr,int n){
    if(i>n/2){
        return;
    }
    int temp = arr[n-i-1];
    arr[n-i-1] = arr[i];
    arr[i] = temp;
    reverse_arr(i+1,arr,n);
    return;
}
int main(){
    vector<int>arr = {1,2,3,4,5};
    reverse_arr(0,arr,arr.size());
    for(int i=0;i<=arr.size()-1;i++){
        cout<<arr[i]<<" ";
    }
}