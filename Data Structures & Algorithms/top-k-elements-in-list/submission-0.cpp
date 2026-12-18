class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> freq;
        for (int x : nums)
            freq[x]++;

        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<>> pq;  // min-heap
        for (auto& [value, count] : freq) {
            pq.push({count, value});
            if (pq.size() > k)
                pq.pop();   // drop the least frequent
        }

        vector<int> result;
        while (k--) {
            result.push_back(pq.top().second);
            pq.pop();
        }
        return result;
    }
};