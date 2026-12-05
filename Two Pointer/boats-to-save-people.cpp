// Problem: Boat to Save People
// Platform: LeetCode
// Link:https://leetcode.com/problems/boats-to-save-people/description/
// Difficulty: Medium
// Approach: Two Pointer
// Time Complexity: O(n log(n))
// Space Complexity: O(1)

class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        int i=0,j=people.size()-1,b_cnt=0;
        sort(people.begin(),people.end());
        while(i<j){
            if(people[i]+people[j]<=limit){
                i++,j--,b_cnt++;
            }
            else{
                j--,b_cnt++;
            }
        }
        if(i==j){
            b_cnt++;
        }
        return b_cnt;
    }
};
