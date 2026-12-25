/ Problem: Longrest Subarray of 1s After Deleting One Element
// Platform: LeetCode
// Link: https://leetcode.com/problems/longest-subarray-of-1s-after-deleting-one-element/
// Difficulty: Medium
// Approach: Sliding Window
// Time Complexity: O(n)
// Space Complexity: O(1)

class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int l=0,r=0,max_len=0,cnt=0,n=nums.size();
        bool flag=0;
        for(r;r<n;r++){
            if(nums[r]==0){
                flag=1;
                cnt++;
            }
            while(cnt>1){
                if(nums[l]==0){
                    cnt--;
                }
                l++;
            }
            max_len=max(max_len,r-l);

        }
        if(r==n && flag==0){
            return n-1;
        }
        return max_len;
    }
};
