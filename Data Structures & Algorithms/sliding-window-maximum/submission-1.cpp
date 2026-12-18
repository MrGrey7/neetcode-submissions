class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> result;
        deque<int> dq;

        for (int R = 0; R < n; R++) {
            while (!dq.empty() && nums[dq.back()] <= nums[R]) {
                dq.pop_back();
            }

            dq.push_back(R);

            if (dq.front() <= R - k) {
                dq.pop_front();
            }

            if (R >= k - 1) {
                result.push_back(nums[dq.front()]);
            }
        }

        return result;
    }
};