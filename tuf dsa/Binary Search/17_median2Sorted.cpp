//Find Median of 2 Sorted Arrays

#include<iostream>
#include<queue>
#include<algorithm>
#include<unordered_map>
#include<unordered_set>
#include<climits>
#include<math.h>
#include<set>

using namespace std;

double medianOf2SortedArr(vector<int> arr1, vector<int> arr2){
    int n1 = arr1.size();
    int n2 = arr2.size();

    if(n1>n2){
        return medianOf2SortedArr(arr2,arr1);   //always keep arr1 small to reduce search range
    }

    int n = n1+n2;
    int total_elements_required_on_left = (n+1)/2;
    int low = 0;    //arr1 se 0 elements pick kiye for left side
    int high = n1;    //arr1 se sare elements pick kiye for left side
    while(low<=high){
        int mid1 = low + (high-low)/2;  //picking mid1 elements from arr1
        int mid2 = total_elements_required_on_left-mid1;    //picking capacity of elements for left - no of elements picked from arr1

        int l1 = INT_MIN, r1 = INT_MAX;
        int l2 = INT_MIN, r2 = INT_MAX;
        if(mid1-1>=0) l1 = arr1[mid1-1];
        if(mid2-1>=0) l2 = arr2[mid2-1];
        if(mid1<n1) r1 = arr1[mid1];
        if(mid2<n2) r2 = arr2[mid2];

        if(l1<=r2 && l2<=r1){   //valid symmetry
            if(n%2==1){ //odd
                return  max(l1,l2);
            }
            return (double)(max(l1,l2)+min(r1,r2))/2.0; //even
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
    vector<int> arr1 = {1,3,4,7,10,12};
    vector<int> arr2 = {2,3,6,15};
    cout<<"Median of arr1 and arr2: "<<medianOf2SortedArr(arr1,arr2)<<endl;
}