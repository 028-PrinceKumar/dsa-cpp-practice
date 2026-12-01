
class Solution {
public:
    int minMutation(string startGene, string endGene, vector<string>& bank) {

        unordered_set<string> st(bank.begin(), bank.end());

        if (startGene == endGene) return 0;

        if (st.find(endGene) == st.end()) return -1;

        queue<pair<string, int>> q;
        unordered_set<string> visited;

        q.push({startGene, 0});
        visited.insert(startGene);

        string genes = "ACGT";

        while (!q.empty()) {

            auto [curr, steps] = q.front();
            q.pop();

            for (int i = 0; i < 8; i++) {

                string temp = curr;

                for (char ch : genes) {

                    temp[i] = ch;

                    if (temp == endGene)
                        return steps + 1;

                    if (st.count(temp) && !visited.count(temp)) {

                        visited.insert(temp);
                        q.push({temp, steps + 1});
                    }
                }
            }
        }

        return -1;
    }
};
