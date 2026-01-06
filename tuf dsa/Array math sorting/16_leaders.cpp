//Find Leader in an array

#include<iostream>
#include<queue>
#include<algorithm>
#include<unordered_map>
#include<climits>

using namespace std;

void findLeaders(vector<int> arr){
    int maxi = INT_MIN;
    int n = arr.size();
    vector<int> leaders;
    for(int i=n-1; i>=0; i--){
        if(arr[i]>maxi){
            maxi = arr[i];
            leaders.push_back(arr[i]);
        }
    }

    reverse(leaders.begin(), leaders.end());
    for(auto it: leaders){
        cout<<it<<" ";
    }
}

int main(){
    vector<int> arr = {10,22,12,3,0,6};
    findLeaders(arr);
}