// Problem: First Bad Version
// Platform: LeetCode
// Link: https://leetcode.com/problems/first-bad-version/
// Difficulty: Easy
// Approach: binary Search
// Time Complexity: O(nlog n)
// Space Complexity: O(1)

// The API isBadVersion is defined for you.
// bool isBadVersion(int version);


class Solution {
public:
    int firstBadVersion(int n) {
        int st=0,end=n;
        while(st<end){
            int mid=st+(end-st)/2;
            if(isBadVersion(mid)){
                end=mid;
            }
            else{
                st=mid+1;
            }
        }
        return st;
    }
};
