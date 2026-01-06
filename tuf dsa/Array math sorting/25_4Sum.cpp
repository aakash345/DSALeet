//4 Sum

//Target=0

#include<iostream>
#include<queue>
#include<algorithm>
#include<unordered_map>
#include<unordered_set>
#include<climits>
#include<set>

using namespace std;

vector<vector<int>> fourSum_method1(vector<int> arr){
    int n = arr.size();
    set<vector<int>> st;
    for(int i=0; i<n; i++){
        for(int j=i+1; j<n; j++){
            set<int> hashset;
            for(int k=j+1; k<n; k++){
                int fourth_ele = -(arr[i]+arr[j]+arr[k]);
                if(hashset.find(fourth_ele)!=hashset.end()){
                    vector<int> temp = {arr[i], arr[j], arr[k], fourth_ele};
                    sort(temp.begin(), temp.end());
                    st.insert(temp);
                }
                hashset.insert(arr[k]);
            }
        }
    }
    vector<vector<int>> ans(st.begin(), st.end());
    return ans;
}

vector<vector<int>> fourSum_method2(vector<int> arr, int target){
    sort(arr.begin(), arr.end());
    int n = arr.size();
    vector<vector<int>> ans;
    int i=0;
    while(i<n){
        int j = i+1;
        while(j<n){
            int k = j+1;
            int l = n-1;
            while(k<l){
                int sum = arr[i]+arr[j]+arr[k]+arr[l];
                if(sum-target<0){
                    k++;
                    while(k<l && arr[k]==arr[k-1]){
                        k++;
                    }
                }
                else if(sum-target>0){
                    l--;
                    while(l>k && arr[l]==arr[l+1]){
                        l--;
                    }
                }
                else{
                    ans.push_back({arr[i], arr[j], arr[k], arr[l]});
                    k++;
                    l--;
                    while(k<l && arr[k]==arr[k-1]){
                        k++;
                    }
                    while(l>k && arr[l]==arr[l+1]){
                        l--;
                    }
                }
            }
            j++;
            while(j<n && arr[j]==arr[j-1]){
                j++;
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
    vector<int> arr = {1,2,-1,-2,2,0,-1};
    int target = 0;
    vector<vector<int>> ans1 = fourSum_method1(arr);
    vector<vector<int>> ans2 = fourSum_method2(arr, target);
    cout<<"Method 1: "<<endl;
    print(ans1);
    cout<<"Method 2: "<<endl;
    print(ans2);
}