#include<iostream>
#include<vector>
#include<stack>
#include<algorithm>

using namespace std;

void stock_span(vector<int>arr, int size){
    vector<int> v;
    stack<pair<int,int>> s;
    for(int i=0;i<size;i++){
            while(s.size()>0 && s.top().first<=arr[i]){
                s.pop();
            }
            if(s.size()==0){
                v.push_back(-1);
            }
            else{
                v.push_back(s.top().second);
                cout<<i<<" "<<s.top().second<<endl;
            }
        s.push({arr[i],i});
    }
    for(int j=0;j<v.size();j++){
        v[j] = j - v[j];
    }
    for(int j=0;j<v.size();j++){
        cout<<v[j]<<" ";
    }
}
int main(){
    vector<int> arr;
    arr.push_back(100);
    arr.push_back(80);
    arr.push_back(60);
    arr.push_back(70);
    arr.push_back(60);
    arr.push_back(75);
    arr.push_back(85);

    int size = arr.size();
    stock_span(arr, size);
}