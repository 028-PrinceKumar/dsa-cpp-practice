// Problem:Minimum Window Substring 
// Platform: LeetCode
// Link:https://leetcode.com/problems/minimum-window-substring/description/
// Difficulty: Hard
// Approach: Minimum Window Substring 
// Time Complexity: O(m+n)
// Space Complexity: O(1)

class Solution {
public:
    string minWindow(string s, string t) {
        vector<int> freq(128, 0);

        for (char ch : t) {
            freq[ch]++;
        }

        int l = 0, r = 0;
        int cnt = 0;
        int min_len = INT_MAX;
        int start = -1;

        for (r = 0; r < s.size(); r++) {

            if (freq[s[r]] > 0) {
                cnt++;
            }

            freq[s[r]]--;

            while (cnt == t.size()) {

                if (r - l + 1 < min_len) {
                    min_len = r - l + 1;
                    start = l;
                }

                freq[s[l]]++;

                if (freq[s[l]] > 0) {
                    cnt--;
                }

                l++;
            }
        }

        return start == -1 ? "" : s.substr(start, min_len);
    }
};
