// Problem: Maximum Average Subarray-i
// Platform: LeetCode
// Link: https://leetcode.com/problems/maximum-average-subarray-i/description/
// Difficulty: Easy
// Approach: Sliding Window
// Time Complexity: O(n)
// Space Complexity: O(1)

class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        double sum=0;
        double n=nums.size();
        for(int i=0;i<k;i++){
            sum+=nums[i];
        }
        double avg=sum/k;
        double  ans=avg;
        for(int j=k;j<n;j++){
            sum=sum-nums[j-k]+nums[j];
            avg=sum/k;
            ans=max(avg,ans);
        }
        return ans;
    }
};
