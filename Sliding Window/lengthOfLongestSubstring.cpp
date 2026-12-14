// Problem: Longest Substring Without Repeating Characters
// Platform: LeetCode
// Link: https://leetcode.com/problems/longest-substring-without-repeating-characters/description/
// Difficulty: Medium
// Approach: Variable Sliding Window
// Time Complexity: O(n)
// Space Complexity: O(1)

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int l=0,r=0,max_l=0,len=0;
        vector<int>freq(256,0);
        for(r;r<s.length();r++){
            freq[s[r]]++;
            while(freq[s[r]]>1){
                freq[s[l]]--;
                l++;
            }
            len=r-l+1;
            max_l=max(len,max_l);
        }
        return max_l;
    }
};
