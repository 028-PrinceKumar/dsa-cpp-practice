// Problem: Capacity to Ship Package Within d Days
// Platform: LeetCode
// Link: https://leetcode.com/problems/capacity-to-ship-packages-within-d-days/description/
// Difficulty: Medium
// Approach: binary Search
// Time Complexity: O(n.log m)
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
    int findSum(vector<int>piles){
        int sum=0;
        for(int i=0;i<piles.size();i++){
            sum+=piles[i];
        }
        return sum;
    }

    int findDay(vector<int>& weights, int capc){
        int sum=0,day=0;
        for(int i=0;i<weights.size();i++){
            sum+=weights[i];
            if(sum==capc){
                day++,sum=0;
            }
            else if(sum>capc){
                day++;
                sum=weights[i];
            }
        }
        if(sum<=capc && sum>0){
            day++;
        }
        return day;
    }

    int shipWithinDays(vector<int>& weights, int days) {
        int st=findMax(weights),end=findSum(weights);
        while(st<=end){
            int mid=st+(end-st)/2;
            int e_day=findDay(weights,mid);
            if(e_day>days){
                st=mid+1;
            }
            else{
                end=mid-1;
            }
        }
        return st;
    }
};
