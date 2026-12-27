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

/*
Given an integer array nums, return true if any value appears at least twice in the array, and return false if every element is distinct.

Example 1:

Input: nums = [1,2,3,1]

Output: true

Explanation:

The element 1 occurs at the indices 0 and 3.

Example 2:

Input: nums = [1,2,3,4]

Output: false

Explanation:

All elements are distinct.

Example 3:

Input: nums = [1,1,1,3,3,4,3,2,4,2]

Output: true
*/