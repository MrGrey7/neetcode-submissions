class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n = position.size();
        vector<pair<int,int>> cars(n);           // (position, speed)
        for (int i = 0; i < n; i++) 
            cars[i] = {position[i], speed[i]};

        sort(cars.rbegin(), cars.rend());        // closest to target first

        stack<double> st;                        // arrival time of each fleet
        for (auto& [pos, spd] : cars) {
            double t = (double)(target - pos) / spd;
            if (st.empty() || t > st.top())
                st.push(t);                      // can't catch the fleet ahead: new fleet
            // else it catches up and merges, so nothing to push
        }
        return st.size();
    }
};