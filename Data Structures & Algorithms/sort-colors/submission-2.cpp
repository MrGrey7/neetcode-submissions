class Solution {
public:
    void sortColors(vector<int>& nums) {
        int redEnd = 0;
        int whiteEnd = 0;
        for (int i = 0; i < nums.size(); i++) {
            int val = nums[i];
            nums[i] = 2;
            if (val < 2) {
                nums[whiteEnd++] = 1;
            }
            if (val == 0) {
                nums[redEnd++] = 0;
            }
        }
    }
};