#include<iostream>
#include<algorithm>
#include<queue>
#include<map>

using namespace std;
//at any time, choose two minimum number to obtain optimal cost
int mini_cost(vector<int> arr){
    priority_queue<int, vector<int>, greater<int> > minh;
    for(int i=0;i<arr.size();i++){
        minh.push(arr[i]);
    }
    int first, second, sum;
    int cost=0;
    while(minh.size()>1){
        first = minh.top();
        minh.pop();
        second = minh.top();
        minh.pop();
        sum = first+second;
        cost = cost + sum;
        minh.push(sum);
    }
    return cost;
}

int main(){
    vector<int> arr = {1,2,3,4,5};
    cout<<mini_cost(arr)<<endl;
}