//1) Painter's Partition Problem
//2) Split Array Largest Sum (Largest Subarray sum minimized)

#include<iostream>
#include<queue>
#include<algorithm>
#include<unordered_map>
#include<unordered_set>
#include<climits>
#include<math.h>
#include<set>

using namespace std;

pair<int, int> findMaxElementAndSum(vector<int> arr, int n){
    int maxi = INT_MIN;
    int sum = 0;
    for(int i=0; i<n; i++){
        maxi = max(maxi, arr[i]);
        sum+= arr[i];
    }
    return {maxi,sum};
}

bool isPossibleToPaint(vector<int> boards, int timeCapacity, int paintersGiven){
    int paintersRequired=1;
    int capacity = boards[0];
    for(int i=1; i<boards.size(); i++){
        if(capacity+boards[i]<=timeCapacity){
            capacity+= boards[i];
        }
        else{
            paintersRequired++;
            capacity = boards[i];
            if(paintersRequired>paintersGiven){
                return false;
            }
        }
    }
    return true;
}

int painterPartition(vector<int> arr, int k){
    int n = arr.size();
    if(n<k){    //if there are more painters than boards
        return -1;
    }
    pair<int,int> result = findMaxElementAndSum(arr,n);
    int low = result.first;
    int high = result.second;
    while(low<=high){
        int mid = low + (high-low)/2;
        bool canBePaintedinMidCapacity = isPossibleToPaint(arr,mid,k);
        if(canBePaintedinMidCapacity){
            high = mid-1;   //minimize the time capacity for each painter
        } else{
            low = mid+1;
        }
    }
    return low;
}

int main(){
    vector<int> arr = {10,20,30,40};
    int k = 2;
    cout<<"Minimum time by K painters to paint all boards: "<<painterPartition(arr,k)<<endl;
}