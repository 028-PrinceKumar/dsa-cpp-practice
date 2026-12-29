// Problem:Find Peak Element
// Platform: LeetCode
// Link: https://leetcode.com/problems/find-peak-element/
// Difficulty: Medium
// Approach: binary Search
// Time Complexity: O(log n)
// Space Complexity: O(1)


class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int st=0,n=nums.size(),end=n-1;
        while(st<end){
            int mid=st+(end-st)/2;
            if(nums[mid]<nums[mid+1]){
                st=mid+1;
            }
            else{
                end=mid;
            }
        }
        return st;
    }
};
