class Solution {
public:
    int subarraySum(vector<int>& nums, int k) { // 1 1 1 ; k = 2
        map<int, int> freq; // sum, freq of it
        freq[0] = 1;
        int sum = 0;
        int ans = 0;
        for(auto num: nums){ // k = pref[j] - pref[i] -> pref[i] = pref[j] - k
            sum += num;

            ans += freq[sum - k];
            freq[sum]++;
        }

        return ans;
    }
};