//Winzo

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#include<math.h>

using namespace std;

//count of all subarray with sum<=k
int p(vector<int> arr, int k){
    int i = 0;
    int count = 0;
    int sum = 0;

    for(int j=0; j<arr.size(); j++){
        sum+= arr[j];
        while(sum>k){
            sum -= arr[i];
            i++;
        }
        count += j-i+1;
    }

    return count;
}

//sum of all subarray with sum<=k
int f(vector<int> arr, int k){
    int i = 0;
    int tot_sum = 0; //sum of all subarray from i to j
    int sum = 0; //sum of array from i to j
    int final_sum = 0;

    for(int j=0; j<arr.size(); j++){
        sum += arr[j];
        int l = j-i+1;
        tot_sum += l*arr[j];
        while(sum>k){
            tot_sum -= sum;
            sum -= arr[i];
            i++;
        }

        if(i<=j){
            final_sum += tot_sum;
        } else{
            sum = 0;
            tot_sum = 0;
        }
    }

    return final_sum;

}

int sol(vector<int> arr, int G){
    //apply binary search to find closest greater element in O(logn)
    //low - minimum element
    //high - sum of all element
    int low = INT_MAX;
    int high = 0;
    for(int i: arr){
        low = min(i,low);
        high+= i;
    }

    int bestMid = -1;
    while(low<=high){
        int mid = low + (high-low)/2;
        int c = p(arr, mid);

        if (c < G) {
            low = mid + 1;
        } else {
            bestMid = mid;
            high = mid - 1;
        }
    }

    if(bestMid!=-1){
        int c = p(arr, bestMid);
        int t = f(arr, bestMid);
        t = t - (c-G)*bestMid;
        return t;
    }

    return -1;
}

int main(){
    vector<int> arr = {1,2,3};
    int L = 4;
    int R = 6;
    int ans = sol(arr, R) - sol(arr, L-1);
    cout<<ans<<endl;
}