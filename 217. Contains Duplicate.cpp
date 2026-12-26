// Given an integer array nums, return true if any value appears at least twice in the array, and return false if every element is distinct.

// Logic

// First, sort the array using sort().
// Use a loop starting from index 1.
// Compare the current element with the previous element.
// If both elements are equal, return true.
// If no duplicate is found, return false.


class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        for(int i = 1; i < nums.size(); i++) {
            if(nums[i-1] == nums[i]) {
                return true;
            }
        }

        return false;
    }
};
