//Aggressive Cows
//We have to place given number of cows such that minimum distance between cows is maximum

#include<iostream>
#include<queue>
#include<algorithm>
#include<unordered_map>
#include<unordered_set>
#include<climits>
#include<math.h>
#include<set>

using namespace std;

bool canWePlaceCowsForD(vector<int>& stalls, int takenDistance, int cowsGiven){
    int cowsPlaced = 1;
    int last = stalls[0];
    for(int i=1; i<stalls.size(); i++){
        if(stalls[i]-last>=takenDistance){
            cowsPlaced++;
            last = stalls[i];
        }
    }
    if(cowsPlaced>=cowsGiven){
        return true;
    }
    return false;
}

int aggressiveCows(vector<int>& arr, int k){
    int n = arr.size();
    sort(arr.begin(), arr.end());   //Important step: sorting
    int low = 1;
    int high = arr[n-1]-arr[0]; //max-min
    while(low<=high){
        int mid = low + (high-low)/2;
        if(canWePlaceCowsForD(arr, mid, k)){
            low = mid+1;
        }
        else{
            high = mid-1;
        }
    }
    return high;
}

int main(){
    vector<int> stalls = {0,3,4,7,10,9};
    int cows = 4;
    cout<<"Minimum distance between cows such that it is maximum (maximum of minimum): "<<aggressiveCows(stalls, cows)<<endl;
}