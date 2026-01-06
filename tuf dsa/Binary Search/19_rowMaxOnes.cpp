//Find Row with Maximum number of 1's

#include<iostream>
#include<queue>
#include<algorithm>
#include<unordered_map>
#include<unordered_set>
#include<climits>
#include<math.h>
#include<set>

using namespace std;

int lowerBound(vector<int>& arr, int x){
    int n = arr.size();
    int low = 0;
    int high = n-1;
    int res = n;    //if no res found, we will return length of the array
    while(low<=high){
        int mid = low + (high-low)/2;
        if(arr[mid]>=x){
            res = mid;
            high = mid-1;
        }
        else{
            low = mid+1;
        }
    }
    return res;
}

int rowWithMaxOnes(vector<vector<int>>& matrix){
    int row = -1;
    int max_count = 0;
    int col_size = matrix[0].size();
    for(int i=0; i<matrix.size(); i++){
        int first_occurrrence = lowerBound(matrix[i], 1);
        int cnt = col_size-first_occurrrence;
        if(cnt>max_count){
            max_count = cnt;
            row = i;
        }
    }

    return row;
}

int main(){
    vector<vector<int>> matrix = {
                                    {0,0,1,1,1},
                                    {0,0,0,0,0},
                                    {0,1,1,1,1},
                                    {0,0,0,0,0},
                                    {0,1,1,1,1},
                                };
    cout<<"Row with Maximum number of 1's: "<<rowWithMaxOnes(matrix)<<endl;
}