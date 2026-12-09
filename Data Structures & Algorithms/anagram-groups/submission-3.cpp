class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, int> seen;
        vector<vector<string>> result;
        int numGroups = 0;

        for (int i = 0; i < strs.size(); i++) {
            string s = strs[i];
            sort(s.begin(), s.end());
            if (!seen.count(s)) {
                result.push_back({});
                seen[s] = numGroups++;
            } 
            result[seen[s]].push_back(strs[i]);
        }

        return result;
    }
};
