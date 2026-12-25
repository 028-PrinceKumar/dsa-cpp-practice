// Problem: Grumpy BookStore Owner
// Platform: LeetCode
// Link: https://leetcode.com/problems/grumpy-bookstore-owner/
// Difficulty: Medium
// Approach: Sliding Window
// Time Complexity: O(n)
// Space Complexity: O(1)

class Solution {
public:
    int maxSatisfied(vector<int>& customers, vector<int>& grumpy, int minutes) {
        int sum=0,max_sum=0,n=grumpy.size();
        for(int i=0;i<n;i++){
            if(grumpy[i]==0){
                sum+=customers[i];
            }
        }
        for(int i=0;i<minutes;i++){
            if(grumpy[i]==1){
                sum+=customers[i];
            }
        }
        max_sum=max(sum,max_sum);
        for(int j=minutes;j<n;j++){
            if(grumpy[j]==1){
                sum+=customers[j];
            }
            if(grumpy[j-minutes]==1){
                sum-=customers[j-minutes];
            }
            max_sum=max(sum,max_sum);
        }
        return max_sum;
    }
};
