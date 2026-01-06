//AMAZON
// https://www.desiqna.in/15633/amazon-london-oa-sde-2-august-2023-solution-by-kumar-k-set-145

// https://ideone.com/F0b3VN

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#include<math.h>

using namespace std;

int count(vector<int> arr, int k){
    int count_of_distinct_in_k = 0;
    unordered_map<int, int> hashMap;
    int i = 0, j = 0;
    int n = arr.size();
    hashMap[arr[0]]++;
    while(j<n){
        if(hashMap.size()<=k){
            int l = abs(j-i)+1;
            count_of_distinct_in_k += l;
            j++;
            hashMap[arr[j]]++;
        } else{
            hashMap[arr[i]]--;
            if(hashMap[arr[i]]==0){
                hashMap.erase(arr[i]);
            }
            i++;
        }
    }

    return count_of_distinct_in_k;
}

int medianSubarrayUniqueness(vector<int> arr){
    int ans = 0;
    int n = arr.size();
    int total_subarrays = n*(n+1)/2;
    int res_idx = 0;
    if(total_subarrays%2==0){
        res_idx = total_subarrays/2;
    } else{
        res_idx = total_subarrays/2 + 1;
    }

    int low = 0, high = n-1;
    while(low<=high){
        int mid = (low+high)/2;

        if(mid==0){
            ans = 1;
            break;
        }
        cout<<count(arr,mid-1)<<" "<<count(arr,mid)<<" "<<count(arr,mid+1)<<endl;
        if(count(arr,mid) < res_idx && count(arr,mid+1) >= res_idx){
            ans = mid+1;
        }
        else if(count(arr,mid)>=mid && count(arr,mid-1)<res_idx){
            ans = mid;
            break;
        }
        else if(count(arr,mid)>=res_idx && count(arr,mid-1)>=res_idx){
             cout<<"In"<<endl;
            high = mid - 1 ;
        }
        if(count(arr,mid) < res_idx && count(arr,mid+1) < res_idx){
            low = mid+1;
        }
    }

    return ans;
}

int main(){
    // vector<int> arr = {5,5,2,2,1}; //2
    vector<int> arr = {1,2,1,1}; //2
    cout<<medianSubarrayUniqueness(arr)<<endl;
}