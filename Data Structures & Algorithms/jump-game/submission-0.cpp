class Solution {
public:
    bool canJump(vector<int>& nums) {
        int maxDistance = 0;
        for (int i = 0; i < nums.size(); i++) {
            if (i > maxDistance)
                return false;
            maxDistance = max(maxDistance, i + nums[i]);
        }
        return true;
    }
};
