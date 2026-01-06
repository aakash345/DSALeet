//Find Least Capacity C to ship packages within given days D

#include<iostream>
#include<queue>
#include<algorithm>
#include<unordered_map>
#include<unordered_set>
#include<climits>
#include<math.h>
#include<set>

using namespace std;

pair<int, int> findMaxElementAndSum(vector<int> arr, int n){
    int maxi = INT_MIN;
    int sum = 0;
    for(int i=0; i<n; i++){
        maxi = max(maxi, arr[i]);
        sum+= arr[i];
    }
    return {maxi,sum};
}

bool canBeShipped(vector<int> weights, int takenCapacity, int givenDays){
    int daysRequired = 1;
    int load = 0;
    for(int i=0; i<weights.size(); i++){
        if(load+weights[i]>takenCapacity){  //if weight exceeded, then current weight and other weights will be shipped on next day
            daysRequired++;
            load = weights[i];
        }
        else{
            load += weights[i];
        }
    }
    return daysRequired<=givenDays;
}

int leastCapacityToShip(vector<int>& arr, int days){
    int n = arr.size();
    pair<int,int> result = findMaxElementAndSum(arr, n); //search range [maxEle....sumOfAllElements]
    int low = result.first;
    int high = result.second;
    int leastCapacity = -1;
    while(low<=high){
        int mid = low + (high-low)/2;
        if(canBeShipped(arr, mid, days)){
            leastCapacity = mid;
            high = mid-1;
        }
        else{
            low = mid+1;
        }
    }
    return leastCapacity;
}

int main(){
    vector<int> weights = {1,2,3,4,5,6,7,8,9,10};
    int days = 5;
    cout<<"Minimum capacity to ship all weights in given days: "<<leastCapacityToShip(weights,days)<<endl;
}