class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> result;

        vector<int> productBefore;
        vector<int> productAfter;

        int productBeforeI = 1;
        int productAfterI = 1;
        productBefore.push_back(productBeforeI);
        productAfter.push_back(productAfterI);

        for (int i = 1; i < nums.size();i++) {
            productBeforeI *= nums[i-1];
            productAfterI *= nums[nums.size()-i];
            productBefore.push_back(productBeforeI);
            productAfter.push_back(productAfterI);
        }
        for (int i = 0; i < nums.size(); i++) {
            result.push_back(productBefore[i]*productAfter[nums.size()-i-1]);
        }
        return result;

    }
};
