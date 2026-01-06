//Lower Bound: smallest index such that arr[idx]>=x
//Upper Bound: smallest index such that arr[idx]>x

// arr = {1,2,3,3,5,8,8,10,11},  x = 10
// lower_bound = 7th idx (10)
// upper_bound = 8th idx (11)

// arr = {1,2,3,3,5,8,8,8,11},  x = 10
// lower_bound = 8th idx (11)
// upper_bound = 8th idx (11)

// arr = {1,2,3,3,5,8,8,8,10},  x = 10
// lower_bound = 7th idx (10)
// upper_bound = Does not exist


//Lower Bound (Search Insert Position), Upper Bound
#include<iostream>
#include<queue>
#include<algorithm>
#include<unordered_map>
#include<unordered_set>
#include<climits>
#include<set>

using namespace std;

int lowerBound(vector<int>& arr, int x){
    int n = arr.size();
    int low = 0;
    int high = n-1;
    int res = n;    //if no res found, we will return length of the array
    while(low<=high){
        int mid = low + (high-low)/2;
        if(arr[mid]>=x){
            res = mid;
            high = mid-1;
        }
        else{
            low = mid+1;
        }
    }
    return res;
}
int upperBound(vector<int>& arr, int x){
int n = arr.size();
    int low = 0;
    int high = n-1;
    int res = n;    //if no res found, we will return length of the array
    while(low<=high){
        int mid = low + (high-low)/2;
        if(arr[mid]>x){
            res = mid;
            high = mid-1;
        }
        else{
            low = mid+1;
        }
    }
    return res;
}

int main(){
    vector<int> arr = {1,2,3,3,5,8,8,10,11};
    int x = 10;
    cout<<"Lower Bound: "<<lowerBound(arr, x)<<endl;
    cout<<"Upper Bound: "<<upperBound(arr, x)<<endl;

    vector<int> arr2 = {1,2,3,3,5,8,8,10,11};
    int insert_ele = 4;
    int idx = *lower_bound(arr2.begin(), arr2.end(), insert_ele);
    cout<<"Insert Position for element: "<<idx-1<<endl;
}