//Koko Eating bananas

//Find minimum integer k such that koko can eat all bananas within h hours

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

int calculateTotalHours(vector<int>& piles, int eatingCapacity){
    int total_time = 0;
    for(int i=0; i<piles.size(); i++){
        int time_for_ith_pile = ceil((double)piles[i]/(double)eatingCapacity); //important to typecast to double before dividing, so that ceil value give proper time, otherwise dividing int will give int value and ceil will return same value
        total_time = total_time + time_for_ith_pile;
    }
    return total_time;
}

int minimumRateToEatBananas(vector<int>& arr, int hours){
    int n = arr.size();
    int maxEle = findMaxElement(arr, n);
    int low = 1;
    int high = maxEle;
    int ans = -1;
    while(low<=high){
        int mid = low + (high-low)/2;
        int total_time_taken = calculateTotalHours(arr, mid);
        if(total_time_taken<=hours){
            ans = mid;
            high = mid-1;
        } else{
            low = mid+1;
        }
    }
    return ans;
}

int main(){
    vector<int> piles = {3,6,7,11};
    int hours = 8;
    cout<<"Minimum eating capacity of koko per hour: "<<minimumRateToEatBananas(piles, hours)<<endl;
}