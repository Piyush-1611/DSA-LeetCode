#include<iostream>
#include<unordered_map>
#include<string>
using namespace std;

class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char,int> m;
        for(auto freq:s){
            m[freq]++;
        }

        for (auto freq:t){
            m[freq]--;
        }

        for(auto x:m){
            if(x.second != 0){
                return false;
            }
        }
        return true;
    }
};

int main(){
    Solution obj;

    string s = "anagram";
    string t = "nagaram";

    bool result = obj.isAnagram(s, t);

    if(result){
        cout<<"The strings are anagrams."<<endl;
    }else{
        cout<<"The strings are not anagrams."<<endl;
    }

    return 0;
}