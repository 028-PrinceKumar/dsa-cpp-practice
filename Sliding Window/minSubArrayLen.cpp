// Problem: Minimum Size Subarray Sum
// Platform: LeetCode
// Link:https://leetcode.com/problems/minimum-size-subarray-sum/description/
// Difficulty:Medium
// Approach: Sliding Window
// Time Complexity: O(n)
// Space Complexity: O(1)

class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int l=0,r=0,min_l=INT_MAX,len=0,sum=0;
        for(r;r<nums.size();r++){
            sum+=nums[r];
            while(sum>=target){
                len=r-l+1;
                min_l=min(len,min_l);
                sum-=nums[l];
                l++;
            }
            

        }
        if(min_l==INT_MAX){
            return 0;
        }
        return min_l;
    }
};
