// Problem: Reverse String
// Platform: LeetCode
// Link: https://leetcode.com/problems/reverse-string/
// Difficulty: Easy
// Approach: Two Pointer
// Time Complexity: O(n)
// Space Complexity: O(1)

class Solution {
public:
    void reverseString(vector<char>& s) {
        int st=0,end=s.size()-1;
        while(st<=end){
            swap(s[st],s[end]);
            st++,end--;
        }
        
    }
};
