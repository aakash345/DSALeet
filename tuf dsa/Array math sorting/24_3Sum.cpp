// 3 Sum

#include<iostream>
#include<queue>
#include<algorithm>
#include<unordered_map>
#include<unordered_set>
#include<set>
#include<climits>

using namespace std;

vector<vector<int>> threeSum_method1(vector<int> arr){
    int n = arr.size();
    set<vector<int>> st;
    for(int i=0; i<n; i++){
        set<int> hashset;
        for(int j=i+1; j<n; j++){
            int third_ele = -(arr[i]+arr[j]);
            if(hashset.find(third_ele)!=hashset.end()){
                vector<int> temp = {arr[i], arr[j], third_ele};
                sort(temp.begin(), temp.end());
                st.insert(temp);
            }
            hashset.insert(arr[j]);
        }
    }
    vector<vector<int>> ans(st.begin(), st.end());
    return ans;
}

vector<vector<int>> threeSum_method2(vector<int> arr){
    sort(arr.begin(), arr.end());
    int n = arr.size();
    vector<vector<int>> ans;
    int i=0;
    while(i<n){
        int j = i+1;
        int k = n-1;
        while(j<n && j<k){
            int sum = arr[i]+arr[j]+arr[k];
            if(sum<0){
                j++;
                while(j<k && arr[j]==arr[j-1]){
                    j++;
                }
            }
            else if(sum>0){
                k--;
                while(k>j && arr[k]==arr[k+1]){
                    k--;
                }
            }
            else{
                ans.push_back({arr[i], arr[j], arr[k]});
                j++;
                k--;
                while(j<k && arr[j]==arr[j-1]){
                    j++;
                }
                while(k>j && arr[k]==arr[k+1]){
                    k--;
                }
            }
        }
        i++;
        while(i<n && arr[i]==arr[i-1]){
            i++;
        }
    }
    return ans;
}

void print(vector<vector<int>> ans){
    for(int i=0; i<ans.size(); i++){
        for(auto it: ans[i]){
            cout<<it<<" ";
        }
        cout<<endl;
    }
    cout<<endl;
}

int main(){
    vector<int> arr = {-2,-2,-2,-1,-1,-1,0,0,0,2,2,2,2};

    vector<vector<int>> ans1 = threeSum_method1(arr);
    vector<vector<int>> ans2 = threeSum_method2(arr);
    cout<<"Method 1: "<<endl;
    print(ans1);
    cout<<"Method 2: "<<endl;
    print(ans2);
}