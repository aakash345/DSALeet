//PS: https://docs.google.com/document/d/11fn8ZwZ0Hr_-sdVJMMjKPHlFZAILhQ2nrd4eRSHEHDI/edit?tab=t.0
//VISA OA
#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#define ll long long int
using namespace std;

vector<int> noOfIlluminations(vector<vector<int>> lamps, vector<int> points, int n){
    vector<int> illuminations(points.size(),0);
    vector<ll> numberLine(100001,0);
    for(int i=0; i<lamps.size(); i++){
        int left = lamps[i][0];
        int right = lamps[i][1] + 1;
        if (right <= n) {
            numberLine[right]-=1;
        }
        numberLine[left]+=1;
    }
    for(int i=1; i<numberLine.size(); i++){  //REMEBER PREFIX START FROM first+1 index
        numberLine[i] = numberLine[i-1] + numberLine[i];
    }
    for(int i=0; i<points.size(); i++){
        illuminations[i] = numberLine[points[i]];
    }
    return illuminations;

}

int main(){
    vector<vector<int>> lamps = {{1,7},{5,11},{7,9}};
    vector<int> points = {7,1,5,10,9,15};
    int n = 15;
    vector<int> res = noOfIlluminations(lamps, points, n);
    for(auto it: res){
        cout<<it<<" ";
    }
}