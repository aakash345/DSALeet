//Kth Element of 2 Sorted Arrays

#include<iostream>
#include<queue>
#include<algorithm>
#include<unordered_map>
#include<unordered_set>
#include<climits>
#include<math.h>
#include<set>

using namespace std;

int kthElementSorted(vector<int>& arr1, vector<int>& arr2, int n1, int n2, int k){
    if(n1>n2){
        return kthElementSorted(arr2, arr1, n2, n1, k);
    }
    int required_elements_on_left = k;
    int low = max(0, k-n2);
    int high = min(k, n1);
    while(low<=high){
        int mid1 = low + (high-low)/2;
        int mid2 = required_elements_on_left-mid1;
        int l1 = INT_MIN, r1 = INT_MAX;
        int l2 = INT_MIN, r2 = INT_MAX;
        if(mid1-1>=0){ l1 = arr1[mid1-1]; }
        if(mid2-1>=0){ l2 = arr2[mid2-1]; }
        if(mid1<n1){ r1 = arr1[mid1]; }
        if(mid2<n2){ r2 = arr2[mid2]; }

        if(l1<=r1 && l2<=r2){
            return max(l1,l2);
        }
        else if(l1>r2){
            high = mid1-1;
        }
        else{
            low = mid1+1;
        }
    }
    return 0;
}


int main(){
    vector<int> arr1 = {2,3,6,7,9};
    vector<int> arr2 = {1,4,8,10};
    int n1 = arr1.size();
    int n2 = arr2.size();
    int k = 4;
    cout<<"Kth Element of 2 sorted arrays: "<<kthElementSorted(arr1,arr2,n1,n2,k);

}