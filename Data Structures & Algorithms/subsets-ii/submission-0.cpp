class Solution {
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> res = {{}};
        int prevIdx = 0;
        int idx = 0;

        int prevSize = 0;
        for (int i = 0; i < nums.size(); i++) {
            int start = (i > 0 && nums[i] == nums[i - 1]) ? prevSize : 0;
            prevSize = res.size();
            for (int j = start; j < prevSize; j++) {
                res.push_back(res[j]);
                res.back().push_back(nums[i]);
            }
        }

        return res;
    }
};