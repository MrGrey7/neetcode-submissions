class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> buckets;
        for (auto &str : strs) {
            string sorted = str;
            sort(sorted.begin(), sorted.end());
            buckets[sorted].push_back(str);
        }
        vector<vector<string>> result;
        for (auto &[key, bucket] : buckets)  {
            result.push_back(bucket);
        }
        return result;
    }
};
