#include<iostream>
#include<algorithm>
#include<queue>
using namespace std;
void solve(vector<int>arr, vector<int>out, int target, int idx){
    if(target==0){
        for(auto it:out){
            cout<<it<<" ";
        }
        cout<<endl;
        return;
    }
    if(idx==arr.size()){
        if(target==0){
            for(auto it:out){
                cout<<it<<" ";
            }
            cout<<endl;
        }
        return;
    }
    for(int i=idx;i<arr.size();i++){    //here instead of pick & not pick, we have multiple options to select one index of arr (indirectly selecting & not selecting every element together)
        if(i>idx && arr[i]==arr[i-1]){  //i>idx ensures after picking one element, not to pick same element after first for different combination which leads to same combination. So we will pick at idx th index but not after idx(if same)
            continue;
        }
        if(arr[i]>target){  //since array is sorted, further values will only increase
            break;
        }
        out.push_back(arr[i]);
        solve(arr,out,target-arr[i],i+1);
        out.pop_back();   //when we move up once recursion is completed at a level, we again need to remove the element we added (Recursion basics)
    }

}
int main(){
    vector<int>arr = {10,1,2,7,1,6,5};
    vector<int>out;
    int target = 8;
    int idx=0;
    sort(arr.begin(),arr.end());
    solve(arr,out,target,idx);
}