//Word Ladder - II
#include<iostream>
#include<vector>
#include<queue>
#include<stack>
#include<unordered_set>
#include<algorithm>
#include<string>

using namespace std;


vector<vector<string>> wordLadder2(string beginWord, string endWord, vector<string>& wordList) {
    vector<vector<string>> ans;
    unordered_set<string> st(wordList.begin(), wordList.end());
    queue<vector<string>> que;
    vector<string> usedOnLevel;
    que.push({beginWord});
    usedOnLevel.push_back(beginWord);
    int level = 0;

    while(!que.empty()){
        vector<string> wordSequence = que.front();
        que.pop();

        if(wordSequence.size()>level){
            level++;
            for(auto it: usedOnLevel){
                st.erase(it);
            }
            usedOnLevel.clear();
        }

        string lastWordOfSequence = wordSequence.back();
        if(lastWordOfSequence==endWord){
            if(ans.size()==0){
                ans.push_back(wordSequence);
            }
            else if(ans[0].size()==wordSequence.size()){   //makes sure to only store all shortest sequence
                ans.push_back(wordSequence);
            }
        }
        for(int i=0; i<lastWordOfSequence.size(); i++){
            char original = lastWordOfSequence[i];
            for(char ch='a'; ch<='z'; ch++){
                lastWordOfSequence[i] = ch;
                if(st.find(lastWordOfSequence)!=st.end()){
                    wordSequence.push_back(lastWordOfSequence);
                    que.push(wordSequence);
                    usedOnLevel.push_back(lastWordOfSequence);
                    wordSequence.pop_back(); //revert to get new sequence for same word
                }
            }
            lastWordOfSequence[i] = original; //need to revert to original before next character replacements
        }
    }
    return ans;
}

int main(){
    string startWord = "bat";
    string endWord = "coz";
    vector<string> wordList = {"bot","pat","pot","poz","coz"};
    cout<<"All words in the shortest transformation sequence: "<<endl;
    vector<vector<string>> res = wordLadder2(startWord,endWord,wordList);
    for(auto it: res){
        for(auto it2: it){
            cout<<it2<<" ";
        }
        cout<<endl;
    }
}