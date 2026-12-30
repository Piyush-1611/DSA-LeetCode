#include<iostream>
#include<vector>
using namespace std;

class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int left = 0;

        for(int right = 0; right != nums.size(); right++){
            if(nums[right] != 0){
                int temp = nums[left];
                nums[left] = nums[right];
                nums[right] = temp;
                left++;
            }
        }
    }
};

int main(){
    Solution obj;
    vector<int> nums = {0, 1, 0, 3, 12};
    cout<<"Array before: ";
    for(int x:nums){
        cout<<x<<" ";
    }

    obj.moveZeroes(nums);

    cout<<"\nArray after: ";
    for(int x:nums){
        cout<<x<<" ";
    }
    return 0;
}

/*
Description:
Given an integer array nums, move all 0's to the end of it while maintaining the relative order of the non-zero elements.

Note that you must do this in-place without making a copy of the array.

 

Example 1:

Input: nums = [0,1,0,3,12]
Output: [1,3,12,0,0]
Example 2:

Input: nums = [0]
Output: [0]
 

Constraints:

1 <= nums.length <= 104
-231 <= nums[i] <= 231 - 1
 

Follow up: Could you minimize the total number of operations done?
*/