//Google

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#include<math.h>

using namespace std;

// ----O(N*N)
// l is max window size - Greedy - always select window of size l
// b[] is required minimum array (values can be greater)
// c[] is initial 0 array
//  Travel the array from left to right :- if b[i]>0 and c[i]<b[i] then for the range [i…..i+l-1] do c[i]..............c[i+l-1] = increment by 1 or abs(b[i]-c[i])


// ----O(N)
// Range update trick
// (L,R) - E.g we need to make all 1 from L...R
// Just make L=1 and R+1=-1, then at end calculate prefix sum
// c[2*n+1]={0}
// b[n+1]=input

// for(i=1;i<=n;i++){
//         c[i] = c[i] + c[i-1]
//         if(b[i]>0){
//          if(b[i]>c[i]){
//                op = op + abs(c[i]-b[i])   //RRRRR
//                c[i] = c[i] + abs(b[i]-c[i])  //L
//                c[i+l] = c[i+l] - abs(c[i]-b[i])  //R

//            }

//         }
// }
// return op



// Real Qn :-
// Understanding - Given an array of size “N” all >=0 -> given M and L ; you can select any subarray of length<=L and decrement 1 from all elements of it
// You can do this operation maximum “M” times.
// Whatever is the final maximum number of array, it should be as minimum as possible.
// Print the maximum number of arrays; after all operations are done such that it has become minimum.

int kk(vector<int> b, int L){
    int op = 0;
    int n = b.size();
    vector<int> c(2*n +2, 0);
    for(int i=0; i<n; i++){
        if(i>0){
            c[i] = c[i] + c[i-1];
        }

        if(b[i]>0 && b[i]>c[i]){
            int diff = abs(b[i]-c[i]);
            op = op + diff;
            c[i] += diff;
            c[i+L] -= diff;
        }
    }
    return op;
}

bool check(vector<int> arr, int M, int L, int g){
    int n = arr.size();
    vector<int> b (n+2, 0);
    for(int i=0; i<n; i++){
        if(arr[i]>=g){
            b[i] = arr[i]-g;
        }
    }
    int operations_forG = kk(b,L);
    return operations_forG<=M;
}

int maxNumofMiniArr(vector<int> arr, int M, int L){
    int low = *min_element(arr.begin(), arr.end()) - M;
    int high = *max_element(arr.begin(), arr.end());

    int ans = high;
    while(low<=high){
        int mid=(low+high)/2;
        if(check(arr, M, L, mid)){
            ans = mid;
            high = mid-1;
        } else{
            low = mid+1;
        }
    }
    return ans;
}

int main(){
    vector<int> arr = {5,5,4,4};
    int M = 5;  //max operations
    int L = 2;  //subarray size

    cout<<maxNumofMiniArr(arr,M,L)<<endl;
}