class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

        unordered_map<int, int> seen;
        int res = 0;

        for (int num : nums) {
            seen[num]++;
        }

        for (int num : nums) {
            if (seen.count(num - 1)) {
                continue;
            } else {
                int curRes = 1;
                while (seen.count(num + curRes)) curRes++;
                if (curRes > res) res = curRes;
            }
        }

        return res;
    }   
};
