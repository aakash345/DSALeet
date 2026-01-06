// https://www.geeksforgeeks.org/longest-subarray-sum-elements-atmost-k/
// For an array with non-negative integers(b[i]>=0) ; find the longest subarray such that its sum<=k(at most k)

// K = 4
// B = [1 2 1 0 1 1 0]
// Answer :-
// One possibility :- [2 3 4 5] = [2 + 1 + 0 + 1] = 4 —> length is 4 ; is there any better length possible.
// Correct Answer : - [3 4 5 6 7] = [1 0 1 1 0] = 3 <=K —> length of subarray is 5


// https://ideone.com/pVT36G

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#include<math.h>

using namespace std;

int longestSubarrayAtMostK(vector<int> arr, int k){
    int answer = 0;
    int n = arr.size();
    int i=0, j=0;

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
                int length = 1;
                answer = max(answer, length);
                j++;
                if(j<n){
                    sum += arr[j];
                }
            }
        } else{
            if(sum>k){  //if sum from [i..j] is >k, means [i..j-1] was valid. So move i by 1 and j by -1
                sum -= arr[i];
                i++;
                sum -= arr[j];
                j--;

                if(j<i){
                    j = i;
                }

            } else{
                int length = abs(j-i)+1; // it means sum[i.....j] is <=k
                answer = max(answer, length);
                j++;
                if(j<n){
                    sum+=arr[j];
                }
            }
        }
    }

    return answer;
}

int main(){
    // vector<int> arr = {1,2,3,4,5};
    // int k = 5;

    vector<int> arr = {1,2,1,0,1,1,0};
    int k = 4;
    cout<<longestSubarrayAtMostK(arr, k)<<endl;
}


// Say you find out [1…j1] is the longest valid subarray starting at index 1 ; then why are you again checking from start for index 2;
// You already know that [2….j1]<=[1….j1] it means ➖
// [2….j1] < = [1….j1] < =K ;
// It means [2….j1]<=k ; so your j pointer should directly start from j = j1 ; instead of j = i + 1
