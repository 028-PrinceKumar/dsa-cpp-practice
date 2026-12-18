// Problem: Subarray Product Less than K
// Platform: LeetCode
// Link: https://leetcode.com/problems/subarray-product-less-than-k/
// Difficulty:Medium
// Approach: Variable Size Sliding Window
// Time Complexity: O(n)
// Space Complexity: O(1)

class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        int cnt=0,product=1,n=nums.size();
        if(k<=1){
            return 0;
        }
        
        int l=0;
        for(int r=0;r<n;r++){
            product*=nums[r];
            while(product>=k){
                product/=nums[l];
                l++;
            }
            cnt+=r-l+1;
        }
        
        return cnt;
    }
};
