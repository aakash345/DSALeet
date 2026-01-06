//Spiral Traversal of matrix

#include<iostream>
#include<queue>
#include<algorithm>
#include<unordered_map>
#include<unordered_set>
#include<climits>

using namespace std;

void spiral(vector<vector<int>> &matrix){
    int n = matrix.size();
    int m = matrix[0].size();
    int left = 0, top = 0;
    int right = m-1, bottom = n-1;

    vector<int> ans;

    while(top<=bottom && left<=right){
        //right
        for(int i=left; i<right; i++){
            ans.push_back(matrix[top][i]);
        }
        top++;

        //bottom
        for(int i=top; i<=bottom; i++){
            ans.push_back(matrix[i][right]);
        }
        right--;

        //left
        if(top<=bottom){
            for(int i=right; i>=left; i--){
                ans.push_back(matrix[bottom][i]);
            }
            bottom--;
        }

        //top
        if(left<=right){
            for(int i=bottom; i>=top; i--){
                ans.push_back(matrix[i][left]);
            }
            left++;
        }
    }

    //boom solution!!
    for(auto it: ans){
        cout<<it<<" ";
    }
}

int main(){
    vector<vector<int>> matrix = {
                                {1,2,3,4},
                                {5,6,7,8},
                                {9,10,11,12},
                                {13,14,15,16}
                            };
    spiral(matrix);
}