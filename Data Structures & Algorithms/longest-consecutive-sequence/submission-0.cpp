class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_map<int,int> len;   // len[x] = run length, valid at run endpoints
        int best = 0;
        for (int x : nums) {
            if (len.count(x)) continue;          // duplicate
            int l = len.count(x - 1) ? len[x - 1] : 0;
            int r = len.count(x + 1) ? len[x + 1] : 0;
            int total = l + r + 1;
            len[x] = total;
            len[x - l] = total;                  // left endpoint
            len[x + r] = total;                  // right endpoint
            best = max(best, total);
        }
        return best;
    }
};