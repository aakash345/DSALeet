#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int distributeCandies(vector<int>& ratings){
    int n = ratings.size();
    vector<int> left(n);
    left[0] = 1;
    for(int i=1; i<n; i++){
        if(ratings[i]>ratings[i-1]){
            left[i] = left[i-1]+1;
        }
        else{
            left[i] = 1;
        }
    }
    int right = 1;
    int sum = max(right, left[n-1]);
    int curr = 0;
    for(int i=n-2; i>=0; i--){
        if(ratings[i]>ratings[i+1]){
            curr = right+1;
            right = curr;
        }
        else{
            curr = 1;
            right = curr;
        }
        sum = sum+ max(left[i], right);
    }
    return sum;
}

int distributeCandies_appr2(vector<int>& ratings){
    int n = ratings.size();
    int sum = 1;
    int i = 1;
    while(i<n){
        if(ratings[i]==ratings[i-1]){   //straight line
            sum+=1;
            i++;
        }
        int peak = 1;
        while(i<n && ratings[i]>ratings[i-1]){  //slope increases
            peak++;
            sum+= peak;
            i++;
        }
        int down = 0;
        while(i<n && ratings[i]<ratings[i-1]){  //slope decreases
            down++;
            sum+= down;
            i++;
        }
        down = down+1;  //no more decrease, compare with prev peak
        if(down>peak){
            sum += (down-peak);
        }
    }
    return sum;
}


int main(){
    vector<int> ratings = {0,2,4,3,2,1,1,3,5,6,4,0,0};
    cout<<"Minimum Candies needed to distribute as per rating: "<<distributeCandies(ratings)<<endl;
    cout<<"Minimum Candies needed to distribute as per rating: "<<distributeCandies_appr2(ratings)<<endl;
}