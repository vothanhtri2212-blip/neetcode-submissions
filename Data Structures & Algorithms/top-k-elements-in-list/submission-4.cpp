class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> seen;
        vector<int> result;

        for (int n : nums) {
            seen[n]++;
        }

        vector<vector<int>> buckets(nums.size() + 1);

        for (const auto& [num, cnt] : seen) {
            buckets[cnt].push_back(num);
        }

        for (int i = buckets.size() - 1; i >= 1; i--) {
            for (int j = 0; j < buckets[i].size(); j++) {
                result.push_back(buckets[i][j]);
                if (result.size() == k) return result;
            }
        }

    }
};
