//CODECHEF CONTEST
//PS: https://docs.google.com/document/d/1dqfsaynHE3eCMpoFvvsltOo8X5Pf_oIQY4YLzeTh6K0/edit?tab=t.0
// https://www.codechef.com/problems/XSQR

// 1) FIRST OBSERVATION
// b[i] xor b[j] = b[k] xor b[l]
// if(x=x){
//     x^x = 0
// }
// It means b[i]^b[j]^b[k]^b[l] = 0

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#include <sstream>

using namespace std;

int optimizedNoOfQuadRuplets(vector<int> arr, vector<int> u){
    int ans = 0;
    int n = arr.size();
    for(int k=2; k<n; k++){
        for(int l=k+1; l<n; l++){
            u[arr[k]^arr[l]]++;
        }
    }
    cout<<"HASHING DONE"<<endl;
    for(int j=1; j<n-1; j++){
        for(int i=0; i<j; i++){
            ans+= u[arr[i]^arr[j]];
        }

        for(int j1=j+2; j1<n; j1++){ //when j is incremented in next iteration, before we want to remove all pairs of next j i.e j+1 with next j+1 i.e j+2 elements in hashmap
            u[arr[j+1]^arr[j1]]--;
        }
    }
    return ans;
}

int main(){
    // vector<int> arr = {8,7,6,4,3,2,1,0,5,9};
    vector<int> arr = {1,2,3,4,5};

    // 2) SECOND OBSERVATION
    vector<int> u(5000000+5, 0); //Hashmap takes a little bit more time compared to array to store frequency

    int ans = optimizedNoOfQuadRuplets(arr, u);
    cout<<"Number of unordered quadruples whose XOR is 0: : "<<ans<<endl;

    // 2) THIRD OBSERVATION
    cout<<"For Ordered quadruples: "<<ans*24<<endl;  //for ordered, consider all permutations i.e 4!
}