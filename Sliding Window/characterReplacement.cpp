// Problem:Longest Repeating Character Replacement
// Platform: LeetCode
// Link: https://leetcode.com/problems/longest-repeating-character-replacement/description/
// Difficulty: Medium
// Approach: Variable size Sliding Window
// Time Complexity: O(n)
// Space Complexity: O(1)

class Solution {
public:
    int characterReplacement(string s, int k) {
        vector<int>freq(26,0);
        int n=s.size();
        int r=0,l=0,max_len=0,max_freq=0;
        for(r;r<n;r++){
            freq[s[r]-'A']++;
            max_freq=max(freq[s[r]-'A'],max_freq);
            while((r-l+1-max_freq)>k){
                freq[s[l]-'A']--;
                l++;
            }
            max_len=max(max_len,r-l+1);
        }
        return max_len;
    }
};

