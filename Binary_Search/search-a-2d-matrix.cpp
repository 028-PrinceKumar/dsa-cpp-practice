// Problem:Search a 2D MAtrix Description
// Platform: LeetCode
// Link: https://leetcode.com/problems/search-a-2d-matrix/description/
// Difficulty: Medium
// Approach: binary Search
// Time Complexity: O(m*n )
// Space Complexity: O(1)

class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size();
        int n = matrix[0].size();
        int st=0,end=m*n-1;
        while(st<=end){
            int mid=st+(end-st)/2;
            int row=mid/n;
            int colmn=mid%n;
            if(matrix[row][colmn]==target){
                return true;
            }
            else if(matrix[row][colmn]>target){
                end=mid-1;
            }
            else{
                st=mid+1;
            }
        }
        return false;
    }
};
