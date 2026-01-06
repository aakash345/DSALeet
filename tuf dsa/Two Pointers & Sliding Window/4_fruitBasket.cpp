//Fruits into baskets

#include<iostream>
#include<vector>
#include<algorithm>
#include<math.h>
#include<set>
#include<unordered_map>

using namespace std;

int maxSubarrayWith2typeNum(vector<int> arr){
    int maxLen = 0;
    int n = arr.size();
    int l=0, r=0;
    unordered_map<int,int> mp;
    while(r<n){
        mp[arr[r]]++;
        while(mp.size()>2){     //Optimized: if()
            mp[arr[l]]--;
            if(mp[arr[l]]==0){
                mp.erase(arr[l]);
            }
            l++;
        }
        if(mp.size()<=2){
            maxLen = max(maxLen, r-l+1);
        }
        r++;
    }
    return maxLen;
}

int main(){
    vector<int> arr = {3,3,3,1,2,1,1,2,3,3,4};
    cout<<"Maximum number of fruits that can be collected into 2 baskets: "<<maxSubarrayWith2typeNum(arr)<<endl;
}