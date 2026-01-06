#include<iostream>
#include<vector>
#include<stack>
#include<algorithm>

using namespace std;
vector<int> nsl(vector<int>arr, int size){   
    vector<int> v;
    stack<pair<int,int>> s;        
    for(int i=0;i<size;i++){
        while(s.size()>0 && s.top().first>=arr[i]){  
            s.pop();
        }
        if(s.size()==0){            
            v.push_back(-1);     
        }
        else{                        
            v.push_back(s.top().second);  
        }
        s.push({arr[i],i});           
    }
    return v;
}
vector<int> nsr(vector<int>arr, int size){  
    vector<int> v;
    stack<pair<int,int>> s;
    for(int i=size-1;i>=0;i--){
        while(s.size()>0 && s.top().first>=arr[i]){ 
            s.pop();
        }
        if(s.size()==0){        
            v.push_back(size);  
        }
        else{
            v.push_back(s.top().second);  
        }
        s.push({arr[i],i});
    }
    reverse(v.begin(),v.end()); 
    return v;
}
 

int max_area_hist(vector<int>arr, int size){
    vector<int> left;
    vector<int> right;
    vector<int> wide;
    left = nsl(arr,size);
    right = nsr(arr,size);
    for(int i=0;i<size;i++){
        wide.push_back(right[i]-left[i]-1);   
    }
    int maxi = -1;
    for(int i=0;i<size;i++){
        maxi = max(maxi,wide[i]*arr[i]);    
    }
    return maxi;
}


int max_area_binary_matrix(vector<vector<int>> arr, int row,int col){
    vector<int> h;
    int maximum;
    for(int i=0;i<col;i++){
        h.push_back(arr[0][i]);
    }
    maximum = max_area_hist(h, col);
    for(int i=1;i<row;i++){
        for(int j=0;j<col;j++){
            if(arr[i][j]!=0){
                h[j] = h[j]+arr[i][j];
            }
            else{
                h[j] = 0;
            }
        }
        maximum = max(maximum,max_area_hist(h,col));
    }
    return maximum;
}

int main(){
    vector<vector<int>> arr= {{ 0, 1, 1, 0 },{ 1, 1, 1, 1 },{ 1, 1, 1, 1 },{ 1, 1, 0, 0}};
    int rows = arr.size();
    int col = arr[0].size();
    cout<<max_area_binary_matrix(arr,rows,col);
}