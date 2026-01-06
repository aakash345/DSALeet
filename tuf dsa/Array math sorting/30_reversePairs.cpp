//Reverse pairs in an array
//i<j & (a[i] > 2*a[j])

#include<iostream>
#include<queue>
#include<algorithm>
#include<unordered_map>
#include<unordered_set>
#include<climits>
#include<set>

using namespace std;

void merge(vector<int>& arr, int low, int mid, int high){
    vector<int> temp;
    int left = low;
    int right = mid+1;

    while(left<=mid && right<=high){
        if(arr[left]<=arr[right]){
            temp.push_back(arr[left]);
            left++;
        }
        else{
            temp.push_back(arr[right]);
            right++;
        }
    }

    while(left<=mid){
        temp.push_back(arr[left]);
        left++;
    }
    while(right<=high){
        temp.push_back(arr[right]);
        right++;
    }

    //update temp values in original array
    for(int i=low; i<=high; i++){
        arr[i] = temp[i-low];
    }
}

void countPairs(vector<int>& arr, int low, int mid, int high, int& count){
    int right = mid+1;
    for(int i=low; i<=mid; i++){
        while(right<=high && arr[i]>2*arr[right]){
            right++;
        }
        count+= (right- (mid+1));
    }
}

void mergeSort(vector<int>& arr, int low, int high, int& count){
    if(low>=high){
        return;
    }
    int mid = (low+high)/2;
    mergeSort(arr, low, mid, count);
    mergeSort(arr, mid+1, high, count);
    countPairs(arr, low, mid, high, count);
    merge(arr, low, mid, high);
}

int reversePairs(vector<int>& arr){
    int count = 0;
    int n = arr.size();
    mergeSort(arr, 0, n-1, count);
    return count;
}

int main(){
    vector<int> arr = {40, 25, 19, 12, 9, 6, 2};
    //NOTE: We are distorting the array elements
    int count = reversePairs(arr);
    cout<<"Reverse Pairs in array: "<<count<<endl;
}