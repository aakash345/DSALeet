// Best Time to Buy & Sell Stocks - I

#include<iostream>
#include<queue>
#include<algorithm>
#include<unordered_map>
#include<climits>

using namespace std;

//DP
void bestTime(vector<int> arr){
    int maxProfit = 0;
    int mini = arr[0];
    int n = arr.size();
    int cost = 0;
    int buy = 0, sell = 0;
    for(int i=1; i<n; i++){
        cost = arr[i] - mini;
        //To get the price for buy & sell
        // maxProfit = max(maxProfit, cost);
        if(cost>maxProfit){
            maxProfit = cost;
            buy = mini;
            sell = arr[i];
        }

        mini = min(mini, arr[i]);
    }
    cout<<"Max Profit: "<<maxProfit<<endl;
    cout<<"Buy: "<<buy<<" Sell: "<<sell<<endl;
}

int main(){
    vector<int> arr = {7,1,5,3,6,4};
    bestTime(arr);
}