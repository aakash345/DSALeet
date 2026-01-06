//Pascal Triangle
#include<iostream>
#include<queue>
#include<algorithm>
#include<unordered_map>
#include<unordered_set>
#include<climits>

using namespace std;

long long nCr(int row, int col){
    long long res = 1;
    for(long long i=0; i<col; i++){
        res = res * (row-i);
        res = res/(i+1);
    }
    return res;
}

vector<int> generateNthRow(int n){
    vector<int> nthRow;
    int ans = 1;
    nthRow.push_back(ans);
    for(int i=1; i<n; i++){
        ans = ans * (n-i);
        ans = ans/i;
        nthRow.push_back(ans);
    }
    return nthRow;
}

void entirePascal(int n){
    vector<vector<int>> ans;
    for(int i=0; i<n; i++){
        ans.push_back(generateNthRow(i+1));
    }
    for(int i=0; i<ans.size(); i++){
        for(int j=0; j<ans[i].size(); j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }
}

int main(){
    int row = 6, col = 3;
    cout<<"Given R & C, Element at the location: "<<nCr(row-1,col-1)<<endl; //n-1 C r-1

    int nthrow = 5;
    cout<<"Nth Row of Pascal Triangle:"<<endl;
    vector<int> res = generateNthRow(nthrow);
    for(auto it: res){
        cout<<it<<" ";
    }
    cout<<endl;

    int n=6;
    cout<<"Entire Pascal Traingle: "<<endl;
    entirePascal(n);
}