//Minimum no of days to form a bouquet

#include<iostream>
#include<queue>
#include<algorithm>
#include<unordered_map>
#include<unordered_set>
#include<climits>
#include<math.h>
#include<set>

using namespace std;

 pair<int,int> findMinMax(vector<int> arr, int n){
    int maxi = INT_MIN;
    int mini = INT_MAX;
    for(int i=0; i<n; i++){
        maxi = max(maxi, arr[i]);
        mini = min(mini, arr[i]);
    }
    return {mini,maxi};
}

bool isPossible(vector<int> arr, int day, int bouquets_required, int adjacentFlowers){
    int cnt = 0;
    int bouquets_formed = 0;
    for(int i=0; i<arr.size(); i++){
        if(arr[i]<=day){
            cnt++;
        } else{
            bouquets_formed = bouquets_formed + cnt/adjacentFlowers;
            cnt=0;
        }
    }
    bouquets_formed = bouquets_formed + cnt/adjacentFlowers;
    if(bouquets_formed>=bouquets_required){
        return true;
    }
    return false;
}

int daysForBouquet(vector<int> arr, int m, int k){
    int ans = -1;
    int n = arr.size();
    //Edge Case
    long long val = m*1LL * k*1LL;
    if(val>n){
        return -1;
    }
    pair<int,int> result = findMinMax(arr,n);
    int low = result.first;
    int high = result.second;
    while(low<=high){
        int mid = low + (high-low)/2;
        if(isPossible(arr, mid, m, k)){
            ans = mid;
            high = mid-1;
        } else{
            low = mid+1;
        }
    }

    return ans;
}

int main(){
    vector<int> bloomDays = {7,7,7,7,13,11,12,7};
    int required_bouquets = 2;
    int adjacent_flowers_for_bouquet = 3;
    cout<<"Minimum no of days to form a bouquet: "<<daysForBouquet(bloomDays, required_bouquets, adjacent_flowers_for_bouquet)<<endl;
}