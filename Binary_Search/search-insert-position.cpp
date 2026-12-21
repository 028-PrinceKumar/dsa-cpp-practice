// Problem: Search Insert Position
// Platform: LeetCode
// Link: https://leetcode.com/problems/search-insert-position/
// Difficulty: Easy
// Approach: binary Search
// Time Complexity: O(nlog n)
// Space Complexity: O(1)

class Solution {
public:
    
    int searchInsert(vector<int>& nums, int target) {
        int st=0,end=nums.size()-1,n=nums.size();
        while(st<=end){
            int mid=st+(end-st)/2;
            if(nums[mid]==target){
                return mid;
            }
            else if(nums[mid]>target){
                end=mid-1;
            }
            else{
                st=mid+1;
            }
        }
        if(target<nums[0]){
            return 0;
        }
        else if(target>nums[n-1]){
            return n; 
        }
        return st;
    }
};
