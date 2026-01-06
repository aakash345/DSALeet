#include<iostream>
#include<vector>
#include<stack>
#include<algorithm>

using namespace std;

void nsr(vector<int>arr, int size){
    vector<int> v;
    stack<int> s;
    for(int i=size-1;i>=0;i--){
        if(s.size()==0){
            v.push_back(-1);
        }
        else if(s.size()>0 && s.top()<arr[i]){
            v.push_back(s.top());
        }
        else if(s.size()>0 && s.top()>=arr[i]){
            while(s.size()>0 && s.top()>=arr[i]){
                s.pop();
            }
            if(s.size()==0){
                v.push_back(-1);
            }
            else{
                v.push_back(s.top());
            }
        }
        s.push(arr[i]);
    }
    reverse(v.begin(),v.end());
    for(int j=0;j<v.size();j++){
        cout<<v[j]<<" ";
    }
}


int main(){
    vector<int> arr;
    arr.push_back(1);
    arr.push_back(3);
    arr.push_back(2);
    arr.push_back(4);

    int size = arr.size();
    nsr(arr, size);
}