//Google
//If i-j is a monotonus function: incrementing j can give correct answer and after a point, it will give incorrect where we will stop and move window
//Here we can use 2 pointer + sliding window

//PS: 1
// Given an array of numbers ; find the longest subarray which has number g coming for <=k times. (-->k or k-1 or k-2 or k-3 or….1 or 0)
// Ex:-> [5 5 6 7 8 8 6 5 5] g = 5 k = 2
// O/P :-> 7.
// Ex:-> 1 2 3 4 3 5 5 5 g = 3 k = 1
// O/P-> 5

//PS: 2
// Google SDE Interview. :-> Given an array of numbers ; find the longest subarray which has number g1 coming for <=k1 times. (-->k1 or k1-1 or k1-2 or k1-3 or….1 or 0) + g2 coming for <=k2 times. + g3 coming for <=k3 times.
// Sol: same as above question, just add condition for c2 and c3

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#include<math.h>

using namespace std;

int longestgSubarrayK(vector<int> arr, int element, int k){
    int maxLength = 0;
    int i = 0, j = 0;
    int n = arr.size();
    int c = 0;
    if(arr[0]==element){
        c+=1;
    }
    while(i<n && j<n){
        if(i==j){
            if(c>k){
                cout<<"I think it will never get inside this"<<endl;
                i++;
                j++;
            } else{
                int length = 1;
                maxLength = max(length, maxLength);
                j++;
                if(j<n){
                    if(arr[j]==element){
                        c+=1;
                    }
                }
            }
        } else{
            if(c>k){
                if(arr[i]==element){
                    c--;
                }
                i++;
                if(arr[j]==element){
                    c--;
                }
                j--;
                if(i>j){
                    j=i;
                    if(arr[j]==element){
                        c++;
                    }
                }

            } else{
                int length = abs(j-i)+1;
                maxLength = max(length, maxLength);
                j++;
                if(j<n){
                    if(arr[j]==element){
                        c++;
                    }
                }
            }
        }
    }

    return maxLength;
}

int longestgSubarrayKGoogke(vector<int> arr, int ele1, int ele2, int ele3 , int k1, int k2, int k3){
    int maxLength = 0;
    int i = 0, j = 0;
    int n = arr.size();
    int c1 = 0;
    int c2 = 0;
    int c3 = 0;
    if(arr[0]==ele1){
        c1+=1;
    }
    if(arr[0]==ele2){
        c2+=1;
    }
    if(arr[0]==ele2){
        c3+=1;
    }
    while(i<n && j<n){
        if(i==j){
            if(c1>k1 || c2>k2 || c3>k3){
                cout<<"I think it will never get inside this"<<endl;
                i++;
                j++;
            } else{
                int length = 1;
                maxLength = max(length, maxLength);
                j++;
                if(j<n){
                    if(arr[j]==ele1){
                        c1+=1;
                    }
                    if(arr[j]==ele2){
                        c2+=1;
                    }
                    if(arr[j]==ele2){
                        c3+=1;
                    }
                }
            }
        } else{
            if(c1>k1 || c2>k2 || c3>k3){
                if(arr[i]==ele1){
                    c1--;
                }
                if(arr[i]==ele2){
                    c2--;
                }
                if(arr[i]==ele3){
                    c3--;
                }
                i++;
                if(arr[j]==ele1){
                    c1--;
                }
                if(arr[j]==ele2){
                    c2--;
                }
                if(arr[j]==ele3){
                    c3--;
                }
                j--;
                if(i>j){
                    j=i;
                    if(arr[j]==ele1){
                        c1+=1;
                    }
                    if(arr[j]==ele2){
                        c2+=1;
                    }
                    if(arr[j]==ele2){
                        c3+=1;
                    }
                }

            } else{
                int length = abs(j-i)+1;
                maxLength = max(length, maxLength);
                j++;
                if(j<n){
                    if(arr[j]==ele1){
                        c1+=1;
                    }
                    if(arr[j]==ele2){
                        c2+=1;
                    }
                    if(arr[j]==ele2){
                        c3+=1;
                    }
                }
            }
        }
    }

    return maxLength;
}

int main(){
    vector<int> arr = {1,2,3,4,3,5,5,5};
    int element = 3;
    int k = 1;
    cout<<longestgSubarrayK(arr, element, k)<<endl;
}