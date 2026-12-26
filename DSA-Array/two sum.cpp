// Given an array of integers nums and a number target, find two numbers in the array whose sum is equal to the target.

// Logic

// Use two loops to check every possible pair of elements.
// The outer loop selects the first element.
// The inner loop selects the next element.
// Add both elements and compare their sum with the target.
// If the sum matches the target, return both indices.

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int  n = nums.size();
       for(int i=0;i<n;i++){
        for(int j = i+1;j<n;j++){
            if(nums[i]+nums[j] == target){
                return{i,j};
            }
        }
       }
        
        return{};
        
    }       
};
