//Search in rotated sorted array - II
#include<iostream>
#include<queue>
#include<algorithm>
#include<unordered_map>
#include<unordered_set>
#include<climits>
#include<set>

using namespace std;

//if low, mid, high arr values are equal then shrink the search space to handle duplicates

//Decide which side is sorted, and make decision based on the sorted side whether to move left side or right side
//Identify (be sure) which portion to eliminate
int searchRotatedSortedArray(vector<int>& arr, int ele){
    int n = arr.size();
    int low = 0;
    int high = n-1;
    int idx = -1;
    while(low<=high){
        int mid = low + (high-low)/2;

        if(arr[mid]==ele){
            return mid;
        }
        else if(arr[low]==arr[mid] && arr[mid]==arr[high]){ //handle duplicates
            low++;
            high--;
            continue;
        }
        else if(arr[low]<=arr[mid]){    //left side is sorted
            if(arr[low]<=ele && arr[mid]>=ele){ //ele is present between [low..mid]
                high = mid-1;
            }
            else{
                low = mid+1;
            }
        } else{     //right side is rotated
            if(arr[mid+1]<=ele && arr[high]>=ele){  //ele is present between [mid+1..high]
                low = mid+1;
            }
            else{
                high = mid-1;
            }
        }
    }
    return -1;
}

int main(){
    vector<int> arr = {3,1,2,3,3,3,3};
    int ele = 1;
    int idx = searchRotatedSortedArray(arr, ele);
    cout<<"Element in rotated sorted array is at: "<<idx<<endl;
}