class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int resultXOR = 0;
        for (auto &num : nums)
            resultXOR ^= num;
        return resultXOR;
    }
};
