class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> hashSet;
        for (auto &num : nums)
            if (!hashSet.contains(num))
                hashSet.insert(num);
            else
                return true;
        return false;
    }
};