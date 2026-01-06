// Google
// https://leetcode.com/discuss/interview-question/3549864/Google-or-sliding-window
// Given an array of numbers which are sorted find the largest
// subarray such that the difference between
// abs(maximum-minimum)<=K

//FOR TWO POINTER: ARRAY NEEDS TO BE MONOTONIC INCREASE OR DECREASE

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#include<math.h>

using namespace std;

int angleWithMaxBuildings(vector<int> arr, int k){
    int answer = 0;
    int n = arr.size();
    int i=0, j=0;

    int diff = 0;
    while(i<n && j<n){
        if(i==j){
            diff = 0;
            if(diff<=k){
                int length = 1;
                answer = max(answer, length);
                j++;
                if(j<n){
                    diff = arr[j] - arr[i];
                }
            }
        } else{
            if(diff>k){  //if diff between i & j is >k, means [i..j-1] was valid. So move i by 1 and j by -1
                i++;
                j--;
                diff = arr[j] - arr[i];

                if(j<i){
                    j = i;
                }

            } else{
                int length = abs(j-i)+1; // it means sum[i.....j] is <=k
                answer = max(answer, length);
                j++;
                if(j<n){
                    diff = arr[j] - arr[i];
                }
            }
        }
    }

    return answer;
}

int main(){
    // vector<int> arr = {5, 9, 20, 22, 28, 35, 60, 350, 358, 359, 360};
    // int angle = 30; //6
    vector<int> arr = {1,2,3,4,8};
    int angle = 3; //4
    cout<<angleWithMaxBuildings(arr,angle)<<endl;

}