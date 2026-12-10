// Problem: Remove Duplicates from Sorted Array-ii
// Platform: LeetCode
// Link: https://leetcode.com/problems/remove-duplicates-from-sorted-array-ii/
// Difficulty: Medium
// Approach: Three Pointer
// Time Complexity: O(n)
// Space Complexity: O(1)


class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int i=2,j=2,n=nums.size();
        if(n<3){
            return n;
        }
        while(j<n){
            if(nums[i-2]!=nums[j]){
                nums[i]=nums[j];
                i++,j++;
            }
            else{
                j++;
            }
        }
        return i;
    }
};

