//PS: Given a string array words, return an array of all characters that show up in all strings within the words (including duplicates). You may return the answer in any order.
// Input: words = ["bella","label","roller"]
// Output: ["e","l","l"]

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include<limits.h>

using namespace std;

int main() {
    vector<string> words = {"cool","lock","cook"};
    unordered_map<char, int> minFreqMap;
    for(char ch='a'; ch<='z'; ch++){
        minFreqMap[ch] = 1000;
    }
    for(auto word: words){
        unordered_map<char, int> freqMap; //game changer: for every word this is new
        for(auto ch: word){
            freqMap[ch]++;
        }
        for(char ch='a'; ch<='z'; ch++){
            if(ch=='l'){ //just for understanding
                cout<<freqMap[ch]<<endl;
            }
            minFreqMap[ch] = min(minFreqMap[ch], freqMap[ch]);
        }
    }

    vector<string> res;
    for(char ch='a'; ch<='z'; ch++){
        while(minFreqMap[ch]>0){ //if 'o' is present 2 times in every element of list
            res.push_back(string(1,ch)); //way to insert char as string
            cout<<ch<<" ";
            minFreqMap[ch]--;
        }
    }
}