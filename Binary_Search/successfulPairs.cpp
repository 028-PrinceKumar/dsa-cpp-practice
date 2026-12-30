class Solution {
public:
    vector<int> successfulPairs(vector<int>& spells, 
                                vector<int>& potions, 
                                long long success) {

        sort(potions.begin(), potions.end());
        vector<int> ans;
        int m = potions.size();

        for(int i = 0; i < spells.size(); i++){
            int st = 0, end = m - 1;

            while(st <= end){
                int mid = st + (end - st) / 2;

                long long product = 1LL * spells[i] * potions[mid];

                if(product >= success){
                    end = mid - 1;
                }
                else{
                    st = mid + 1;
                }
            }

            ans.push_back(m - st);
        }

        return ans;
    }
};
