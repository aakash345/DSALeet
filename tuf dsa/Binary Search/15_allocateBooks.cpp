#include<iostream>
#include<queue>
#include<algorithm>
#include<unordered_map>
#include<unordered_set>
#include<climits>
#include<math.h>
#include<set>

using namespace std;

pair<int, int> findMaxElementAndSum(vector<int> arr, int n){
    int maxi = INT_MIN;
    int sum = 0;
    for(int i=0; i<n; i++){
        maxi = max(maxi, arr[i]);
        sum+= arr[i];
    }
    return {maxi,sum};
}

bool isPossibleToAllocate(vector<int> books, int capacityTaken, int studentsGiven){
    int studentsAllocatedForCapacityTaken = 1;
    int capacity = books[0];
    for(int i=1; i<books.size(); i++){
        if(capacity + books[i]<=capacityTaken){ //current student has more capacity
            capacity+= books[i];
        }
        else{   //Move to new student
            studentsAllocatedForCapacityTaken++;
            capacity = books[i];    //reset capacity with current book pages allocated to new student
            if(studentsAllocatedForCapacityTaken>studentsGiven){   //if no of students required to allocate all books becomes greater than given no of students
                return false;

            }
        }
    }
    return true;
}

int allocateBooks(vector<int>& arr, int students){
    int n = arr.size();
    if(n<students){
        return -1;
    }
    pair<int,int> result = findMaxElementAndSum(arr,n);
    int low = result.first;
    int high = result.second;
    while(low<=high){
        int mid = low + (high-low)/2;
        bool canBooksAllocatedForCapacityMid = isPossibleToAllocate(arr,mid,students);
        if(canBooksAllocatedForCapacityMid){//if possible then we have to minimize capacity
            high = mid-1;
        } else{
            low = mid+1;    //increasing capacity
        }
    }
    return low;
}

int main(){
    vector<int> books = {25,46,28,49,24}; //no of pages
    int students = 4;
    cout<<"Minimum configuration where maximum number of pages a students has to read: "<<allocateBooks(books, students);
}