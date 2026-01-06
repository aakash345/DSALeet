//Celebrity Problem
#include<iostream>
#include<queue>
#include<unordered_map>
using namespace std;

int findCeleb(vector<vector<int>>& arr){
    int n = arr.size();
    int top = 0;
    int down = n-1;
    while(top<down){
        if(arr[top][down]==1){
            top++;
        }
        else if(arr[down][top]==1){
            down--;
        }
        else{
            top++;
            down--;
        }
    }
    if(top>down){
        return -1;
    }
    for(int i=0; i<n; i++){ //top=down, check if all row are 0 and all col are 1 except diagonal element
        if(top==i){
            continue;
        }
        if(arr[top][i]!=0 && arr[i][top]!=1){
            return -1;
        }
    }
    return top;
}

int main(){
    vector<vector<int>> arr = {
                                {0,1,1,0},
                                {0,0,0,0},
                                {0,1,0,0},
                                {1,1,0,0},
                            };
    cout<<"Celebrity is at index: "<<findCeleb(arr)<<endl;
}