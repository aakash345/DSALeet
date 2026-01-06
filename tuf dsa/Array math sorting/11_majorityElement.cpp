// Majority Element 1

//Find the element which occurs more then n/2 times in array

#include<iostream>
#include<queue>
#include<algorithm>
#include<unordered_map>

using namespace std;

//Moore's Voting Algorithm
int majorityElement(vector<int> arr){
    int n = arr.size();
    int count = 1;
    int element = arr[0];
    for(int i=1; i<n; i++){
        if(count==0){
            count = 1;
            element = arr[i];
        }
        else if(arr[i]==element){
            count++;
        }
        else{
            count--;
        }
    }

    //Verify
    int overallCount = 0;
    for(int i=0; i<n; i++){
        if(arr[i]==element){
            overallCount++;
        }
    }
    if(overallCount>n/2){
        return element;
    }
    return -1;
}

int main(){
    vector<int> arr = {7,7,5,7,5,1,5,7,5,5,7,7,5,5,5,5};
    cout<<"Majority Element: "<<majorityElement(arr)<<endl;
}