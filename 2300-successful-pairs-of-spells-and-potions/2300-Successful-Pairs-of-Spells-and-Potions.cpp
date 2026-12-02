class Solution {
public:
    vector<int> successfulPairs(vector<int>& spells, vector<int>& potions, long long success) {
        vector<int> ans;

        sort(potions.begin(), potions.end());

        for(auto spell: spells){
            long long x = ceil((double)success / spell);
            int idx = std::lower_bound(potions.begin(), potions.end(), x) - potions.begin();
            ans.push_back(potions.size() - idx);
        }
        return ans;
    }
};