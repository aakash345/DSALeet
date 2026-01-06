//For an array with non-negative integers ; find the number of subarrays such that its sum<=k
// https://www.geeksforgeeks.org/number-subarrays-sum-less-k/

//Here we are not finding longest, we are finding number of all the subarrays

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


int main(){
    // vector<int> arr = {2, 5, 6};
    // int k = 10;
    // vector<int> arr = {1, 11, 2, 3, 15};
    // vector<int> arr = {1, 11, 2, 3, 15, 4, 5};
    vector<int> arr = {1, 11, 2, 3, 15, 2, 2, 1, 2};
    int k = 10;
    cout<<subarraysLessThanK(arr,k)<<endl;

}