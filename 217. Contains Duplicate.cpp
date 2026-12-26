// Given an integer array nums, check whether any element appears at least twice.
// Return true if any element is repeated. Otherwise, return false if all elements are distinct.

// Logic

// First, sort the array using sort().
// Start the loop from index 1.
// Compare the current element with the previous element.
// If both elements are equal, return true.
// If no duplicate is found, return false.


#include <vector>
#include <algorithm>
using namespace std;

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
