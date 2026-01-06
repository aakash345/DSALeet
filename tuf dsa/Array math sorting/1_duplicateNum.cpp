//Find Duplicate Number
// Given an array of N + 1 size, where each element is between 1 and N. Assuming there is only one duplicate number, your task is to find the duplicate number.

//- Linked List Cycle Method/ Tortoise Rabbit Method - slow & fast pointers
#include<iostream>
#include<queue>

using namespace std;

int findDup(vector<int> arr){
    int n  = arr.size();
    int slow = arr[0];
    int fast = arr[0];

    do{
        slow = arr[slow];
        fast = arr[arr[fast]];
    } while(slow!=fast);

    fast = arr[0];
    while(slow!=fast){
        slow = arr[slow];
        fast = arr[fast];
    }
    return slow;
}

int main(){
    vector<int> arr = {2,5,9,6,9,3,8,9,7,1};
    cout<<findDup(arr);
}