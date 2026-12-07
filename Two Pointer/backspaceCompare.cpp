class Solution {
public:
    bool backspaceCompare(string s, string t) {
        int i = s.length() - 1;
        int j = t.length() - 1;

        while (i >= 0 || j >= 0) {
            int skip1 = 0;
            int skip2 = 0;

            // Find next valid character in s
            while (i >= 0) {
                if (s[i] == '#') {
                    skip1++;
                    i--;
                }
                else if (skip1 > 0) {
                    skip1--;
                    i--;
                }
                else {
                    break;
                }
            }

            // Find next valid character in t
            while (j >= 0) {
                if (t[j] == '#') {
                    skip2++;
                    j--;
                }
                else if (skip2 > 0) {
                    skip2--;
                    j--;
                }
                else {
                    break;
                }
            }

            // Compare valid characters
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
