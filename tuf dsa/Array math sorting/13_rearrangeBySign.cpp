// Rearrange Array Elements by Sign

#include<iostream>
#include<queue>
#include<algorithm>
#include<unordered_map>
#include<climits>

using namespace std;

void rearrangeBySign(vector<int> arr){
    int pos = 0, neg = 1;
    int n = arr.size();
    vector<int> res(n);
    for(int i=0; i<n; i++){
        if(arr[i]<0){
            res[neg] = arr[i];
            neg += 2;
        } else{
            res[pos] = arr[i];
            pos += 2;
        }
    }
    for(auto it: res){
        cout<<it<<" ";
    }
    cout<<endl;
}

void rearrangeBySign2(vector<int> arr){
    vector<int> pos;
    vector<int> neg;

    for(auto it: arr){
        if(it<0){
            neg.push_back(it);
        } else{
            pos.push_back(it);
        }
    }

    if(pos.size()>neg.size()){  //  no(+) > no(-)
        for(int i=0; i<neg.size(); i++){
            arr[2*i] = pos[i];
            arr[2*i + 1] = neg[i];
        }

        int rem_startidx = pos.size() - neg.size(); //Where to start in pos array
        int idx = neg.size() * 2;   //these many positions are already filled from above approach
        //Fill remaining from +ve
        for(int i= rem_startidx; i<pos.size(); i++){
            arr[idx] = pos[i];
            idx++;
        }
    }
    else{   //  no(+) < no(-)
        for(int i=0; i<pos.size(); i++){
            arr[2*i] = pos[i];
            arr[2*i + 1] = neg[i];
        }

        int rem_startidx = neg.size() - pos.size(); //Where to start in neg array
        int idx = pos.size() * 2;
        //Fill remaining from -ve
        for(int i= rem_startidx; i<neg.size(); i++){
            arr[idx] = neg[i];
            idx++;
        }
    }

    for(auto it: arr){
        cout<<it<<" ";
    }
    cout<<endl;
}

int main(){
    //Variety 1: Same number of + and -
    vector<int> arr = {3,1,-2,-5,2,-4};
    cout<<"Result for Variety 1 Test Case: "<<endl;
    rearrangeBySign(arr);

    //Variety 2: Unequal number of + and -
    vector<int> arr2 = {1,2,-4,-5,3,6};
    cout<<"Result for Variety 2 Test Case: "<<endl;
    rearrangeBySign2(arr2);
}