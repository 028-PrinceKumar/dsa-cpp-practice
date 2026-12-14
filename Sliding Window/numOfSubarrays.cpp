// Problem: Number of Sub Arrays of Size k and Average Greater than or Equal to Threshold
// Platform: LeetCode
// Link:https://leetcode.com/problems/number-of-sub-arrays-of-size-k-and-average-greater-than-or-equal-to-threshold/description/
// Difficulty:Medium
// Approach: Sliding Window
// Time Complexity: O(n)
// Space Complexity: O(1)

class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
        float sum=0;
        int cnt=0;
        for(int i=0;i<k;i++){
            sum+=arr[i];
        }
        if((sum/k)>=threshold){
            cnt++;
        }
        for(int j=k;j<arr.size();j++){
            sum=sum+arr[j]-arr[j-k];
            if((sum/k)>=threshold){
            cnt++;
            }
        }
        return cnt;
    }
};
