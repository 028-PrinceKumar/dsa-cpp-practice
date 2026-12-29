// Problem:Koko Eating Bananas
// Platform: LeetCode
// Link: https:https://leetcode.com/problems/koko-eating-bananas/
// Difficulty: Medium
// Approach: binary Search
// Time Complexity: O(nlog m)
// Space Complexity: O(1)

class Solution {
public:

    int findMax(vector<int>piles){
        int maxel=piles[0];
        for(int i=0;i<piles.size();i++){
            maxel=max(maxel,piles[i]);
        }
        return maxel;
    }
    double maxTime(vector<int>& piles, int h){
        double sum=0;
        for(int i=0;i<piles.size();i++){
            sum += ceil(double(piles[i]) / double(h));;
        }
        return sum;
    }
    
    int minEatingSpeed(vector<int>& piles, int h) {
        int st=1,end=findMax(piles);
        while(st<=end){
            int mid=st+(end-st)/2;
            double total_hr=maxTime(piles,mid);
            if(total_hr<=h){
                end=mid-1;
            }
            else{
                st=mid+1;
            }
        }
        return st;
    }
};
