//Single Element in sorted array

#include<iostream>
#include<queue>
#include<algorithm>
#include<unordered_map>
#include<unordered_set>
#include<climits>
#include<set>

using namespace std;

int singleElement(vector<int>& arr){
    int n = arr.size();

    if(n==1){ return arr[0]; }
    if(arr[0]!=arr[1]){ return arr[0]; }
    if(arr[n-1]!=arr[n-2]){ return arr[n-1]; }

    int low = 1, high = n-2;
    while(low<=high){
        int mid = low + (high-low)/2;
        //if mid is single element
        if(arr[mid]!=arr[mid-1] && arr[mid]!=arr[mid+1]){
            return arr[mid];
        }

        //left side sorted (even, odd)
        if((mid%2==1 && arr[mid]==arr[mid-1]) || (mid%2==0 && arr[mid]==arr[mid+1])){
            low = mid+1;
        }
        //right side sorted (odd, even)
        else{
            high = mid-1;
        }
    }
    return -1;
}

int main(){
    vector<int> arr = {1,1,2,2,3,3,4,5,5,6,6};
    int ele = singleElement(arr);
    cout<<"Single Element in sorted array: "<<ele<<endl;
}