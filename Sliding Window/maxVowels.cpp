// Problem: Maximum Number Of Vowels in a Substring of Given Length
// Platform: LeetCode
// Link:https://leetcode.com/problems/maximum-number-of-vowels-in-a-substring-of-given-length/
// Difficulty:Medium
// Approach: Sliding Window
// Time Complexity: O(n)
// Space Complexity: O(1)

class Solution {
public:

    bool isVowel(char ch){
        if(ch=='a'|| ch=='e'|| ch=='i'|| ch=='o'|| ch=='u'){
            return true;
        }
        return false;
    }
    int maxVowels(string s, int k) {
        int ans,cnt=0;
        for(int i=0;i<k;i++){
            if(isVowel(s[i])){
                cnt++;
            }
        }
        ans=cnt;
        for(int j=k;j<s.size();j++){
            if(isVowel(s[j])){
                cnt++;
            }
            if(isVowel(s[j-k])){
                cnt--;
            }
            ans=max(ans,cnt);
        }
        return ans;
    }
};
