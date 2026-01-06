//Find Smallest Divisor given a threshold

#include<iostream>
#include<queue>
#include<algorithm>
#include<unordered_map>
#include<unordered_set>
#include<climits>
#include<math.h>
#include<set>

using namespace std;

int findMaxElement(vector<int> arr, int n){
    int maxi = INT_MIN;
    for(int i=0; i<n; i++){
        maxi = max(maxi, arr[i]);
    }
    return maxi;
}

bool isPossible(vector<int>& arr, int divisor, int threshold){
    int totalVal = 0;
    for(int i=0; i<arr.size(); i++){
        totalVal += ceil((double)arr[i]/(double)divisor);
    }

    return totalVal<=threshold;
}

int smallestDivisorForThreshold(vector<int>& arr, int threshold){
    int n = arr.size();
    if(n>threshold){ return -1; }   //will work without this line too

    int maxEle = findMaxElement(arr,n);
    int low = 1;
    int high = maxEle;
    int ans = -1;
    while(low<=high){
        int mid = low + (high-low)/2;
        if(isPossible(arr, mid, threshold)){
            ans = mid;
            high = mid-1;
        } else{
            low = mid+1;
        }
    }
    return ans;
}

int main(){
    vector<int> arr = {1,2,5,9};
    int threshold = 7;
    cout<<"Smallest Divisor: "<<smallestDivisorForThreshold(arr,threshold)<<endl;
}