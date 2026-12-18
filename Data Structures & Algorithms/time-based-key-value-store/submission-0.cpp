class TimeMap {
    unordered_map<string, vector<pair<int, string>>> store;
public:
    TimeMap() {}

    void set(string key, string value, int timestamp) {
        store[key].push_back({timestamp, value});
    }

    string get(string key, int timestamp) {
        auto it = store.find(key);
        if (it == store.end()) 
            return "";
        auto& v = it->second;

        int l = 0, r = v.size();
        while (l < r) {
            int m = l + (r - l) / 2;
            if (v[m].first > timestamp) 
                r = m;   // too late
            else 
                l = m + 1;                       // v[m] is a valid candidate
        }
        return l == 0 ? "" : v[l - 1].second;     // l-1 = last timestamp <= t
    }
};