class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {

        vector<vector<string>> result;
        unordered_map<string,int> seen;
        int highest = 0;

        for (int i = 0; i < strs.size(); i++) {
            string s = strs[i];
            sort(s.begin(), s.end());
            if (!seen.count(s)) {
                seen[s] = highest++;
                result.push_back({});
            }
            result[seen[s]].push_back(strs[i]);
        }
        return result;

    }

};
