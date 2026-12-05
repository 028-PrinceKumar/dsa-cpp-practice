// Problem: Sort Array By Parity
// Platform: LeetCode
// Link: https://leetcode.com/problems/sort-array-by-parity/
// Difficulty: Easy
// Approach: Two Pointer
// Time Complexity: O(n)
// Space Complexity: O(1)

class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums) {
        int i=0,j=0;
        while(j<nums.size()){
            if(nums[j]%2==0){
                swap(nums[i],nums[j]);
                i++,j++;
            }
            else{
                j++;
            }
        }
        return nums;
    }
};
