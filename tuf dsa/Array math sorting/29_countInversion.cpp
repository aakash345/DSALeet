//Count Inversions in an array
#include<iostream>
#include<queue>
#include<algorithm>
#include<unordered_map>
#include<unordered_set>
#include<climits>
#include<set>

using namespace std;
int count = 0;

void merge(vector<int>& arr, int low, int mid, int high, int& count){
    vector<int> temp;
    int left = low;
    int right = mid+1;

    while(left<=mid && right<=high){
        if(arr[left]<=arr[right]){
            temp.push_back(arr[left]);
            left++;
        }
        else{   //here we need to count the inversion
            count+= (mid-left+1);   //all elements on rightside of left till mid will be greater than arr[right]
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

void mergeSort(vector<int>& arr, int low, int high, int& count){
    if(low>=high){
        return;
    }
    int mid = (low+high)/2;
    mergeSort(arr, low, mid, count);
    mergeSort(arr, mid+1, high, count);
    merge(arr, low, mid, high, count);

}

int countInversions(vector<int>& arr){
    int count = 0;
    int n = arr.size();
    mergeSort(arr, 0, n-1, count);
    return count;
}

int main(){
    vector<int> arr = {5,3,2,4,1};
    //NOTE: We are distorting the array elements
    int count = countInversions(arr);
    cout<<"Count Inversions: "<<count<<endl;
}