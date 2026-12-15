// Problem: Find All Anagrams in a String
// Platform: LeetCode
// Link:https://leetcode.com/problems/find-all-anagrams-in-a-string/
// Difficulty:Medium
// Approach: Fixed Size Sliding Window
// Time Complexity: O(n)
// Space Complexity: O(1)

class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        int n1=s.size(),n2=p.size();
        vector<int>freq1(26,0),freq2(26,0);
        vector<int>ans;
        if(n2>n1){
            return ans;
        }
        for(int i=0;i<n2;i++){
            freq1[p[i]-'a']++;
        }
        for(int i=0;i<n2;i++){
            freq2[s[i]-'a']++;
        }
        if(freq1==freq2){
            ans.push_back(0);
        }
        for(int j=n2;j<n1;j++){
            freq2[s[j-n2]-'a']--;
            freq2[s[j]-'a']++;
            if(freq1==freq2){
                ans.push_back(j-n2+1);
            }
        }
        return ans;
    }
};
