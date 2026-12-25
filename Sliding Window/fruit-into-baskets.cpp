// Problem: Fruits Into Baskets
// Platform: LeetCode
// Link: https://leetcode.com/problems/fruit-into-baskets/
// Difficulty: Medium
// Approach: Sliding Window
// Time Complexity: O(n)
// Space Complexity: O(1)

class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        unordered_map<int,int>m;
        int l=0,max_len=0;
        for(int r=0;r<fruits.size();r++){
            m[fruits[r]]++;
            while(m.size()>2){
                m[fruits[l]]--;
                if(m[fruits[l]]==0){
                    m.erase(fruits[l]);
                }
                l++;
            }
            max_len=max(max_len,r-l+1);
        }
        return max_len;
       
    }
};
