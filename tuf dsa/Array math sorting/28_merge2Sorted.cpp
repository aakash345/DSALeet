//Merge 2 Sorted Arrays
#include<iostream>
#include<queue>
#include<algorithm>
#include<unordered_map>
#include<unordered_set>
#include<climits>
#include<set>

using namespace std;

void print(vector<int>& arr){
    for(auto it: arr){
        cout<<it<<" ";
    }
    cout<<endl;
}

void merge2SortedArray_meth1(vector<int> arr1, vector<int> arr2, int n, int m){
    int arr1_ptr = n-1;
    int arr2_ptr = 0;

    while(arr1_ptr>=0 && arr2_ptr<m){
        if(arr1[arr1_ptr] > arr2[arr2_ptr]){
            swap(arr1[arr1_ptr], arr2[arr2_ptr]);
        }
        else{
            break;
        }
        arr1_ptr--;
        arr2_ptr++;
    }
    sort(arr1.begin(), arr1.end());
    sort(arr2.begin(), arr2.end());

    cout<<"arr1: ";
    print(arr1);
    cout<<"arr2: ";
    print(arr2);
}

void swapIfLess(vector<int>& arr1, vector<int>& arr2, int left, int right){
    if(arr1[left]> arr2[right]){
        swap(arr1[left], arr2[right]);
    }
}

//Gap Method
void merge2SortedArray_meth2(vector<int> arr1, vector<int> arr2, int n, int m){
    int len = n+m;
    int gap = len/2 + (len%2);  //to find ceil
    while(gap>0){
        int left = 0;
        int right = left + gap;
        while(right<len){
            //left in arr1, right in arr2
            if(left<n && right>=n){
                swapIfLess(arr1, arr2, left, right-n);
            }
            //left in arr2, right in arr2
            else if(left>=n){
                swapIfLess(arr2, arr2, left-n, right-n);
            }
            //left in arr1, right in arr1
            else{
                swapIfLess(arr1, arr1, left, right);
            }
            left++;
            right++;
        }
        if(gap==1){
            break;
        }
        gap = gap/2 + (gap%2);  //to find ceil
    }

    cout<<"arr1: ";
    print(arr1);
    cout<<"arr2: ";
    print(arr2);
}

int main(){
    vector<int> arr1 = {1,3,5,7};
    vector<int> arr2 = {0,2,6,8,9};

    int n = arr1.size();
    int m = arr2.size();

    cout<<"Method 1: "<<endl;
    merge2SortedArray_meth1(arr1, arr2, n, m);
    cout<<"Method 2: "<<endl;
    merge2SortedArray_meth2(arr1, arr2, n, m);
}