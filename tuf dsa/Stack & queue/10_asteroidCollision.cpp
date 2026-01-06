//Asteroid Collision
#include<iostream>
#include<queue>
#include<stack>
#include<climits>
using namespace std;

vector<int> asteroidCollision(vector<int>& arr){
    vector<int> st;
    int n = arr.size();
    for(int i=0; i<n; i++){
        if(arr[i]>0){   //3) 5)
            st.push_back(arr[i]);
        }
        else{
            while(!st.empty() && st.back()>0 && st.back()<abs(arr[i])){ //1)
                st.pop_back();
            }
            if(!st.empty() && st.back()==abs(arr[i])){  //2)
                st.pop_back();
            }
            else if(st.empty()){
                st.push_back(arr[i]);
            }
            else if(st.back()<0){   //4)
                st.push_back(arr[i]);
            }
        }
    }
    return st;
}

int main(){
    vector<int> arr = {4,7,1,1,2,-3,-7,17,15,-16};
    vector<int> finalState = asteroidCollision(arr);
    cout<<"Asteroid Collisions: Final State--> ";
    for(auto it: finalState){
        cout<<it<<" ";
    }
}