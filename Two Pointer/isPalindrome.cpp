// Problem: Valid Palindrome-II
// Platform: LeetCode
// Link: https://leetcode.com/problems/valid-palindrome-ii/
// Difficulty:Easy
// Approach: Two Pointer
// Time Complexity: O(n)
// Space Complexity: O(1)


class Solution {
public:

    bool isPallindrom(string str,int i,int j){
        while(i<=j){
            if(str[i]!=str[j]){
            return false;
            }
            i++,j--;
        }
        return true;
    }

    bool validPalindrome(string s) {
        int st=0,end=s.length()-1;
        while(st<=end){
            if(s[st]!=s[end]){
            return isPallindrom(s,st+1,end)||isPallindrom(s,st,end-1);
            }
            st++,end--;
        }
        return true;
    }
    
};
