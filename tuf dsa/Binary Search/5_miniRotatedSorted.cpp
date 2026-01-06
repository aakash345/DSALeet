//Minimum in Rotated Sorted Array
//No of times array is rotated

#include<iostream>
#include<queue>
#include<algorithm>
#include<unordered_map>
#include<unordered_set>
#include<climits>
#include<set>

using namespace std;

int miniRotatedSorted(vector<int>& arr){
    int n = arr.size();
    int low = 0;
    int high = n-1;
    int mini = INT_MAX;
    int idx = -1;
    while(low<=high){
        int mid = low + (high-low)/2;
        if(arr[low]==arr[mid] && arr[mid]==arr[high]){  //handles duplicates
            low++;
            high--;
            continue;
        }
        else if(arr[low]<=arr[high]){   //if whole array is sorted [low..high]
            // mini = min(mini, arr[low]);
            if(arr[low]<mini){
                idx = low;
                mini = arr[low];
            }
            return mini;
        }
        else if(arr[low]<=arr[mid]){    //if left side is sorted
            // mini =  min(mini, arr[low]);
            if(arr[low]<mini){
                idx = low;
                mini = arr[low];
            }
            low = mid+1;
        }
        else {              //if right side is sorted
            // mini = min(mini, arr[mid]);
            if(arr[mid]<mini){
                idx = mid;
                mini = arr[mid];
            }
            high = mid-1;
        }
    }
    cout<<"No of times array is rotated, Index: "<<idx<<endl;
    return mini;
}

int main(){
    vector<int> arr = {4,5,6,7,8,1,2};
    int mini = miniRotatedSorted(arr);
    cout<<"Minimum Element in Rotated Sorted Array: "<<mini<<endl;
}