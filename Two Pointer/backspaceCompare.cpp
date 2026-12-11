// Problem: Back Space String Compare
// Platform: LeetCode
// Link:https://leetcode.com/problems/backspace-string-compare/description/
// Difficulty:Easy
// Approach: Two Pointer
// Time Complexity: O(m+n)
// Space Complexity: O(1)

class Solution {
public:
    bool backspaceCompare(string s, string t) {
        int i = s.length() - 1;
        int j = t.length() - 1;

        while (i >= 0 || j >= 0) {
            int cnt1 = 0;
            int cnt2 = 0;

            
            while (i >= 0) {
                if (s[i] == '#') {
                    cnt1++;
                    i--;
                }
                else if (cnt1 > 0) {
                    cnt1--;
                    i--;
                }
                else {
                    break;
                }
            }

            
            while (j >= 0) {
                if (t[j] == '#') {
                    cnt2++;
                    j--;
                }
                else if (cnt2 > 0) {
                    cnt2--;
                    j--;
                }
                else {
                    break;
                }
            }

            
            if (i >= 0 && j >= 0) {
                if (s[i] != t[j])
                    return false;
            }
            else if (i >= 0 || j >= 0) {
                return false;
            }

            i--;
            j--;
        }

        return true;
    }
};
