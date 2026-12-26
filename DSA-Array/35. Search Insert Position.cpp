// Given a sorted array of distinct integers and a target value, return the index if the target is found. 
// If not, return the index where it would be if it were inserted in order.
// You must write an algorithm with O(log n) runtime complexity.


// Logic

// Use two pointers: st = 0 and end = n - 1.
// Find the middle index using mid = (st + end) / 2.
// If the middle element equals the target, return mid.
// If the middle element is smaller than the target, search in the right half.
// If the middle element is greater than the target, search in the left half.
// When the loop ends, return st because it represents the correct insertion position.

class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int n = nums.size();
        int st=0,end = n-1; 
        while(st<=end){
            int mid = (st + end)/2;
            if(nums[mid]==target){
                return mid;
            }else if(nums[mid]<target){
                st = mid+1;
            }else if(nums[mid]>target){
                end = mid-1;
            }
        }
        return  st;
       

    }
};
