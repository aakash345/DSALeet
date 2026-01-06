#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#include <unordered_set>
#include <cmath>

using namespace std;

void survivingGoodIndex(vector<int> arr){
    unordered_set<int> survivingRobots;
    int n = arr.size();

    vector<int> sortedArr = arr;
    sort(sortedArr.begin(), sortedArr.end());

    vector<int> prefixSum(n);
    prefixSum[0] = sortedArr[0];
    for(int i=1; i<n; i++){
        prefixSum[i] = prefixSum[i-1] + sortedArr[i];
    }

    int largestElement = sortedArr[n-1];

    for(int i=0; i<n; i++){
        int currentPowerVal = prefixSum[i];
        for(int j=i+1; j<n; j++){
            if(currentPowerVal>sortedArr[j]){
                currentPowerVal = currentPowerVal + sortedArr[j];
                sortedArr[j] = 0;
            } else{
                break;
            }
            if(currentPowerVal>=sortedArr[n-1]){ //chosen index will survive
                survivingRobots.insert(find(arr.begin(), arr.end(), sortedArr[i])-arr.begin());
            }
        }
    }

    survivingRobots.insert(find(arr.begin(), arr.end(), largestElement)-arr.begin()); //largst element will always be a surviving element

    vector<int> result(survivingRobots.begin(), survivingRobots.end());
    sort(result.begin(), result.end());
    for(auto it: result){
        cout<<it+1<<" ";  //1-based indexing
    }
    cout<<endl;
}

int main(){
    vector<int> robots = {1,6,2,7,2};
    vector<int> robots1 = {1,2,2,2,4};
    vector<int> robots2 = {1,5,7,14,28};
    vector<int> robots3 = {5,6,7,8};
    vector<int> robots4 = {28,14,7,5,1};
    vector<int> robots5 = {0,1,2,5,6};
    survivingGoodIndex(robots);
    survivingGoodIndex(robots1);
    survivingGoodIndex(robots2);
    survivingGoodIndex(robots3);
    survivingGoodIndex(robots4);
    survivingGoodIndex(robots5);

}