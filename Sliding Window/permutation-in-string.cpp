// Problem: Permutation in String
// Platform: LeetCode
// Link:https://leetcode.com/problems/permutation-in-string/
// Difficulty:Medium
// Approach: Fixed Size Sliding Window
// Time Complexity: O(n)
// Space Complexity: O(n)

class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int n1=s1.size(),n2=s2.size();
        if(n1>n2){
            return false;
        }
        vector<int>freq1(26,0),freq2(26,0);
        for(int i=0;i<n1;i++){
            freq1[s1[i]-'a']++;
        }
        for(int i=0;i<n1;i++){
            freq2[s2[i]-'a']++;
        }
        if(freq1==freq2){
            return 1;
        }
        for(int j=n1;j<n2;j++){
            freq2[s2[j-n1]-'a']--;
            freq2[s2[j]-'a']++;
            if(freq1==freq2){
                return 1;
            }
        }
        return 0;
    }
};
