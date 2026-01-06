//Find Numbers that appears once and other numbers twice

#include<iostream>
#include<queue>
#include<algorithm>

using namespace std;

int main(){
    vector<int> arr = {1,1,2,3,3,8,8};
    int xorr = 0;
    for(int i=0; i<arr.size(); i++){
        xorr = xorr ^ arr[i];
    }
    cout<<"Elements that appears Once: "<<xorr<<endl;
}