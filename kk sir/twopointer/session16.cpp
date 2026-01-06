

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#include<math.h>

using namespace std;

int subarraysLessThanK(vector<int> arr, int k){
    int count = 0;
    int n = arr.size();
    int i=0, j=0;

    int gg = -1;

    int sum = arr[0];
    while(i<n && j<n){
        if(i==j){
            if(arr[i]>k){ //if current element is >k, ignore it & move to next
                i++;
                j++;
                if(i<n){
                    sum = arr[i];
                }
            } else{
                j++;
                if(j<n){
                    sum += arr[j];
                } else{
                    count++;
                    cout<<"i==j else "<<count<<endl;
                    i = n;
                    j = n;
                }
            }
        } else{
            if(sum>k){  //if sum from i to j is >k, means all [i..j-1] was valid. So move i by 1 and j by -1
                int start = i ;
                int end = j-1 ;
                int l = abs(end-start) + 1 ;
                count = count + l ;
                cout<<"i!=j sum>k "<<count<<"l: "<<l<<"sum: "<<sum<<endl;
                sum-= arr[i];
                i++;
                sum-= arr[j];
                j--;

                if(j<i){
                    j = i;
                    sum = arr[i];
                }

            } else{
                j++;
                if(j<n){
                    sum+= arr[j];
                }
                if(j==n){  //only for this case when j reaches n, it will break out of loop, but we need to consider all combinations between i to j-1 (i.e n-1), since i to j has sum<k, so i+1 to j will also have sum<k
                    gg = i;
                }
            }
        }
    }
    if(gg>=0){
        cout<<"Inside "<<count<<endl;
        int end = n-1;
        int start = gg;
        int l = end-start+1;
        count+= l*(l+1)/2;
    }

    return count;
}

int countSubarray2(vector<int> arr, int k){
    int sum = 0;
    int count = 0;
    int i = 0;
    int n = arr.size();
    for(int j=0; j<n; j++){
        sum+= arr[j];
        while(sum>k){
            sum-= arr[i];
            i++;
        }
        count+= j-i+1;
    }
    return count;
}

int main(){
    vector<int> arr = {7,2};
    int n = arr.size();
    int L = 7;
    int R = 12;
    //2

    vector<int> arr2 = {1,4,6};
    int n2 = arr2.size();
    int L2 = 3;
    int R2 = 8;
    //3

    vector<int> arr3 = {3,5,7};
    int n3 = arr3.size();
    int L3 = 3;
    int R3 = 19;
    //6

    int ans_old = subarraysLessThanK(arr, R)-subarraysLessThanK(arr,  L-1);
    cout<<ans_old<<endl;
    int ans = countSubarray2(arr,  R)-countSubarray2(arr,  L-1);
    cout<<"FINAL ANS: "<<ans;
}