//https://leetcode.com/problems/trapping-rain-water/description/

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#include<math.h>

using namespace std;


int trap(vector<int>& height)
{
    //most optimal approach
    //using 2 pointers
    int n = height.size();
    int left = 0,right = n-1;
    int leftmax = 0,rightmax = 0;
    int ans = 0;
    while(left<=right)
    {
        if(height[left]<=height[right])
        {
        if(height[left]>=leftmax)
        {
            leftmax = height[left];
        }
        else
        {
            ans+=(leftmax-height[left]);
        }
        left++;
        }
        else
        {
        if(height[right]>=rightmax)
        {
            rightmax = height[right];
        }
        else
        {
            ans+=(rightmax-height[right]);
        }
        right--;
        }
    }
    return ans;
}

int main(){
    vector<int> arr = {0,1,0,2,1,0,1,3,2,1,2,1};
    cout<<trap(arr)<<endl;
}