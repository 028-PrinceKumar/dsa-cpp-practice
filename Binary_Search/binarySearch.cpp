// Problem: Binary Search
// Platform: LeetCode
// Link: https://leetcode.com/problems/binary-search/
// Difficulty: Easy
// Approach: binary Search
// Time Complexity: O(nlog n)
// Space Complexity: O(1)

class Solution {
public:
    int search(vector<int>& nums, int target) {
        int l=0,r=nums.size()-1;
        while(l<=r){
            int mid=l+(r-l)/2;
            if(nums[mid]==target){
                return mid;
            }
            else if(nums[mid]<target){
                l=mid+1;
            }
            else{
                r=mid-1;
            }
        }
        return -1;
    }
};
