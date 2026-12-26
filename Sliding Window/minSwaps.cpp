// Problem: Minimum Swaps to Group All 1s Together II
// Platform: LeetCode
// Link: https://leetcode.com/problems/minimum-swaps-to-group-all-1s-together-ii/
// Difficulty: Medium
// Approach: Sliding Window
// Time Complexity: O(n)
// Space Complexity: O(1)

class Solution {
public:
    int minSwaps(vector<int>& nums) {
        int cnt=0,n=nums.size(),min_swap=n;
        for(int i=0;i<n;i++){
            if(nums[i]==1){
                cnt++;
            }
        }
        int cnt1=0;
        for(int i=0;i<cnt;i++){
            if(nums[i%n]==1){
                cnt1++;
            }
        }
        min_swap=min(min_swap,cnt-cnt1);
        for(int j=cnt;j<n*2;j++){
            if(nums[j%n]==1){
                cnt1++;
            }
            if(nums[(j-cnt)%n]==1){
                cnt1--;
            }
            if(cnt1<=cnt){
                min_swap=min(min_swap,cnt-cnt1);
            }
            
        }
        return min_swap;
    }
};
