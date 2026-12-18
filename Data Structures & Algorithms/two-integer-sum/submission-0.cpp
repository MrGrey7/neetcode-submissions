class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> valueMap;
        for (int i = 0; i < nums.size(); i++) {
            valueMap[nums[i]] = i;
        }
        for (int i = 0; i < nums.size(); i++) {
            if (valueMap.count(target - nums[i]) && valueMap[target - nums[i]] != i)
                return {i, valueMap[target - nums[i]]};
        }
        return {-1, -1};
    }
};
