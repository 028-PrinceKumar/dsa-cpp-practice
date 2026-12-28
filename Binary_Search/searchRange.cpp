// Problem:Find first and Last position of element in sorted Array
// Platform: LeetCode
// Link: https://leetcode.com/problems/find-first-and-last-position-of-element-in-sorted-array/
// Difficulty: Medium
// Approach: binary Search
// Time Complexity: O(m*n)
// Space Complexity: O(1)

class Solution {
public:

    int stFunc(vector<int>& nums, int target){
        int st=0,end=nums.size()-1,ans=-1;
        while(st<=end){
            int mid=st+(end-st)/2;
            if(nums[mid]>target){
                end=mid-1;
            }
            else if(nums[mid]<target){
                st=mid+1;
            }
            else{
                ans=mid;
                end=mid-1;
            }
        }
        return ans;
    }
    int endFunc(vector<int>& nums, int target){
        int st=0,end=nums.size()-1,ans=-1;
        while(st<=end){
            int mid=st+(end-st)/2;
            if(nums[mid]>target){
                end=mid-1;
            }
            else if(nums[mid]<target){
                st=mid+1;
            }
            else{
                ans=mid;
                st=mid+1;
            }
        }
        return ans;
    }
    vector<int> searchRange(vector<int>& nums, int target) {
        vector<int>ans;
        int val1=stFunc(nums,target);
        int val2=endFunc(nums,target);
        ans.push_back(val1);
        ans.push_back(val2);
        return ans;
    }
};
