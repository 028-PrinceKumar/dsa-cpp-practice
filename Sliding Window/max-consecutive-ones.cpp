/ Problem: Max Consecutive Ones-III
// Platform: LeetCode
// Link: https://leetcode.com/problems/max-consecutive-ones-iii/
// Difficulty: Medium
// Approach: Sliding Window
// Time Complexity: O(n)
// Space Complexity: O(1)

class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int l=0,r=0,max_len=0,cnt=0;
        for(r;r<nums.size();r++){
            if(nums[r]==0){
                cnt++;
            }
            while(cnt>k){
                if(nums[l]==0){
                    cnt--;
                }
                l++;
            }
            max_len=max(max_len,r-l+1);
        }
        return max_len;
    }

};
