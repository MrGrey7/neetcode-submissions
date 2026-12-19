class Solution {
public:
    int mostBooked(int n, vector<vector<int>>& meetings) {
        sort(meetings.begin(), meetings.end());

        priority_queue<int, vector<int>, greater<int>> idle;   // room number
        priority_queue<pair<long long, int>, vector<pair<long long, int>>,
                       greater<pair<long long, int>>> busy;    // {end time, room}
        for (int i = 0; i < n; i++) idle.push(i);
        vector<int> count(n);

        for (const auto& meeting : meetings) {
            long long start = meeting[0], end = meeting[1];
            while (!busy.empty() && busy.top().first <= start) {
                idle.push(busy.top().second);
                busy.pop();
            }

            int room;
            if (!idle.empty()) {
                room = idle.top();
                idle.pop();
                busy.push({end, room});
            } else {
                auto [freeAt, r] = busy.top();
                busy.pop();
                room = r;
                busy.push({freeAt + (end - start), room});
            }
            count[room]++;
        }

        return max_element(count.begin(), count.end()) - count.begin();
    }
};