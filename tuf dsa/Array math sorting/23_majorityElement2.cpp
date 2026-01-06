//Majority Element - II
//Find the element which occurs more then n/3 times in array

#include<iostream>
#include<queue>
#include<algorithm>
#include<unordered_map>
#include<unordered_set>
#include<climits>

using namespace std;

void majorityElement2(vector<int> arr, int n){
    int ele1 = INT_MIN, ele2 = INT_MIN;
    int count1 = 0, count2 = 0;

    for(int i=0; i<n; i++){
        if(count1==0 && ele2!=arr[i]){
            count1 = 1;
            ele1 = arr[i];
        }
        else if(count2==0 && ele1!=arr[i]){
            count2 = 1;
            ele2 = arr[i];
        }
        else if(ele1==arr[i]){
            count1++;
        }
        else if(ele2==arr[i]){
            count2++;
        }
        else{
            count1--;
            count2--;
        }
    }

    int val1 = 0, val2=0;
    for(auto it: arr){
        if(it==ele1){
            val1++;
        }
        else if(it==ele2){
            val2++;
        }
    }
    vector<int> res;
    if(val1>n/3){
        res.push_back(ele1);
    }
    if(val2>n/3){
        res.push_back(ele2);
    }

    cout<<"Majority Elements: "<<endl;
    for(auto it: res){
        cout<<it<<" ";
    }
    cout<<endl;

}

int main(){
    // vector<int> arr = {1,1,1,3,3,2,2,2};
    vector<int> arr = {2,1,1,3,1,4,5,6};

    int n = arr.size();
    majorityElement2(arr, n);
}