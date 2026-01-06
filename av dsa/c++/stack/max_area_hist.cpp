#include<iostream>
#include<vector>
#include<stack>
#include<algorithm>

using namespace std;

vector<int> nsl(vector<int>arr, int size){   //finding nearest smaller on left
    vector<int> v;
    stack<pair<int,int>> s;         //(element, index)
    for(int i=0;i<size;i++){
        while(s.size()>0 && s.top().first>=arr[i]){   //if stack is not empty and stack top is not smaller than current
            s.pop();
        }
        if(s.size()==0){            //if stack is empty 
            v.push_back(-1);      //since we are expanding on left, if we did not find smaller than current till end of left, we will give nsl as -1 i.e pseudo building on leftmost
        }
        else{                        
            v.push_back(s.top().second);  //if stack is not empty and stack top is smaller than current --> we found nsl for curr elem
        }
        s.push({arr[i],i});           //(element, index)
    }
    return v;
}
vector<int> nsr(vector<int>arr, int size){  //finding nearest smaller on right
    vector<int> v;
    stack<pair<int,int>> s;
    for(int i=size-1;i>=0;i--){
        while(s.size()>0 && s.top().first>=arr[i]){  //if stack is not empty and stack top is not smaller than current
            s.pop();
        }
        if(s.size()==0){          //if stack is empty 
            v.push_back(size);  //since we are expanding on right, if we did not find smaller than current till end of right, we will give nsl as (size of arr)i.e pseudo building on rightmost
        }
        else{
            v.push_back(s.top().second);  //if stack is not empty and stack top is smaller than current --> we found nsl for curr elem
        }
        s.push({arr[i],i});
    }
    reverse(v.begin(),v.end());  //since we started from right of array, the result will be in reverse order
    return v;
}
 

int max_area_hist(vector<int>arr, int size){
    vector<int> left;
    vector<int> right;
    vector<int> wide;
    left = nsl(arr,size);
    right = nsr(arr,size);
    for(int i=0;i<size;i++){
        wide.push_back(right[i]-left[i]-1);     //width=right-left-1
    }
    int maxi = -1;
    for(int i=0;i<size;i++){
        maxi = max(maxi,wide[i]*arr[i]);    //area= width*height
    }
    return maxi;
}

int main(){
    vector<int> arr;
    // arr.push_back(6);
    arr.push_back(2);
    arr.push_back(1);
    arr.push_back(5);
    arr.push_back(6);
    arr.push_back(2);
    arr.push_back(3);

    int size = arr.size();
    cout<<max_area_hist(arr, size);
}