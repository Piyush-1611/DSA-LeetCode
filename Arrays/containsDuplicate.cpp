#include <iostream>
#include <vector>
#include<unordered_set>
using namespace std;


class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_set <int> s;

        for(auto x:nums){
            if (s.find(x) != s.end()){
                return true;
            }
            s.insert(x);
        }
        return false;
    }
};

int main(){
    Solution obj;

    vector<int> vec = {1, 3, 2, 1};

    bool result = obj.containsDuplicate(vec);

    if(result){
        cout<<"Contains Duplicate."<<endl;
    }
    else{
        cout<<"No duplicates found."<<endl;
    }

    return 0;
}