//PS: Given a sorted array of size “N”; find the index of the number in the array which is just greater than x and as close as possible to x.

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>

using namespace std;

int upperBound(vector<int> arr, int target){
    int l =0;
    int r = arr.size()-1;
    int res = -1;
    while(l<=r){
        int mid=(l+r)/2;
        if(arr[mid]<=target){
            l=mid+1;
        } else{
            if(mid==0){
                return 0;
            } else{
                if(arr[mid-1]<=target){
                    return mid;
                }
                r=mid-1;
            }
        }
    }
    return res;
}
int main(){
    vector<int> arr = {9};
        int target = 4;
        int upperBoundIndex = upperBound(arr, target);
        cout<<upperBoundIndex<<endl;
}