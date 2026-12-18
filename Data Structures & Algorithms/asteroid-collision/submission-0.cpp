class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        vector<int> positive, result;
        for (int a : asteroids) {
            if (a > 0) {
                positive.push_back(a);
            } else {
                bool alive = true;
                while (alive && !positive.empty() && positive.back() <= -a) {
                    if (positive.back() == -a) 
                        alive = false;  // both explode
                    positive.pop_back();
                }
                if (alive && positive.empty())
                    result.push_back(a);   // nothing left to hit it, it survives
            }
        }
        for (int p : positive) result.push_back(p);
        return result;
    }
};