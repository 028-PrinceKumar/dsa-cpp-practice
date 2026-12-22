// Problem: Find Minimum in Rotated Sorted Array
// Platform: LeetCode
// Link: https://leetcode.com/problems/find-minimum-in-rotated-sorted-array/description/
// Difficulty: Medium
// Approach: binary Search
// Time Complexity: O(log n)
// Space Complexity: O(1)

class Solution {
public:
    int findMin(vector<int>& nums) {
        int st = 0, end = nums.size() - 1;

        while(st < end) {
            int mid = st + (end - st) / 2;

            if(nums[mid] > nums[end]) {
                st = mid + 1;
            }
            else {
                end = mid;
            }
        }

        return nums[st];
    }
};
