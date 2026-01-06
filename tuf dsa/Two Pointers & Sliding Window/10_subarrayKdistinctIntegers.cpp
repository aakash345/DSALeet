//Count of Subarrays with k different integers
#include<iostream>
#include<vector>
#include<algorithm>
#include<math.h>
#include<set>
#include<unordered_map>

using namespace std;

int subarraysWithLessThanEqualToKDistinct(vector<int> arr, int k){
    int n = arr.size();
    if(k>n){
        return 0;
    }
    int l = 0, r = 0;
    unordered_map<int,int> mp;
    int cnt = 0;
    while(r<n){
        mp[arr[r]]++;
        while(mp.size()>k){
            mp[arr[l]]--;
            if(mp[arr[l]]==0){
                mp.erase(arr[l]);
            }
            l++;
        }
        if(mp.size()<=k){
            cnt+= r-l+1;
        }
        r++;
    }
    return cnt;
}

int subarraysKdistinct(vector<int> arr, int k){
    return subarraysWithLessThanEqualToKDistinct(arr,k)-subarraysWithLessThanEqualToKDistinct(arr,k-1);
}

int main(){
    vector<int> arr = {1,2,1,3,4};
    int k = 3;
    cout<<"Number of Subarrays with k different integers: "<<subarraysKdistinct(arr,k)<<endl;
}