//Find Kth Missing Number
// arr: 2   3   4   7   11
// k = 5 (5th missing number)    [1,2,3,4,5,6,7,8,9,10,11]
                              // [ ,2,3,4, , ,7, , , , 11]  --> 5th Missing = 9
//op: 9

#include<iostream>
#include<queue>
#include<algorithm>
#include<unordered_map>
#include<unordered_set>
#include<climits>
#include<math.h>
#include<set>

using namespace std;

int kthMissing(vector<int>& arr, int k){
    int n = arr.size();
    int low = 0;
    int high = n-1;
    while(low<=high){
        int mid = low + (high-low)/2;
        int missing = arr[mid] - (mid+1);    //arr[i] - (i+1)
        if(missing>k){
            high = mid-1;
        } else{
            low = mid+1;
        }
    }
    return high+1+k;    //refer notes for derivation
}

int main(){
    vector<int> arr = {2,3,4,7,11};
    int k = 5;
    cout<<"Kth Missing Integer: "<<kthMissing(arr,k)<<endl;
}