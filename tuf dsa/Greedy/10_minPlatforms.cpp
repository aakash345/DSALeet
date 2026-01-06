#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int minPlatforms(vector<int>& arr, vector<int>& dep){
    int cnt = 0;
    int maxCnt = 0;
    int n = arr.size();
    sort(arr.begin(), arr.end());
    sort(dep.begin(), dep.end());
    int i=0, j=0;
    while(i<n){
        if(arr[i]<=dep[j]){
            cnt++;
            i++;
        }
        else{
            cnt--;
            j++;
        }
        maxCnt = max(maxCnt, cnt);
    }
    return maxCnt;
}

int main(){
    vector<int> arr = {900, 945, 955, 1100, 1500, 1800};
    vector<int> dep = {920, 1200, 1130, 1150, 1900, 2000};

    cout<<"Minimum number of platforms required: "<<minPlatforms(arr,dep)<<endl;
}