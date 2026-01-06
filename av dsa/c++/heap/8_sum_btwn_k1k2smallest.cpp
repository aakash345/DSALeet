#include<iostream>
#include<algorithm>
#include<queue>

using namespace std;
int ksmallest(vector<int> arr, int k){
    priority_queue<int> maxh;
    for(int i=0;i<arr.size();i++){
        maxh.push(arr[i]);
        if(maxh.size()>k){
            maxh.pop();
        }
    }
    return maxh.top();
}

int sum_k1k2(vector<int> arr, int k1, int k2){
    int k1thsmallest = ksmallest(arr, k1);
    int k2thsmallest = ksmallest(arr, k2);
    int sum = 0;
    for(int i=0;i<arr.size();i++){
        if(arr[i]>k1thsmallest && arr[i]<k2thsmallest){
            sum = sum+arr[i];
        }
    }
    return sum;
}

int main(){
    vector<int> arr = {1,3,12,5,15,11};
    int k1smallest, k2smallest;
    k1smallest = 3;
    k2smallest = 6;
    cout<<sum_k1k2(arr, k1smallest, k2smallest)<<endl;
}