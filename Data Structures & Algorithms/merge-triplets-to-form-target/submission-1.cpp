class Solution {
public:
    bool mergeTriplets(vector<vector<int>>& triplets, vector<int>& target) {
        // sort(target.begin(), target.end());
        vector<bool> possible(3, false);
        for (auto &triplet : triplets) {
            // sort(triplet.begin(), triplet.end());
            if (triplet[0] > target[0] || triplet[1] > target[1] ||
                triplet[2] > target[2]) {
                    continue;
            }
            for (int i = 0; i < 3; i++) { 
                cout << triplet[i] << endl;
                if (triplet[i] == target[i])
                    possible[i] = true; 
            }
            cout << " " << endl;
        }
        for (auto p : possible)
            if (!p)
                return false;
        return true;
    }
};
