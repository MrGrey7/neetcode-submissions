class MyHashMap {
    static constexpr int BUCKETS = 10007;
    vector<list<pair<int, int>>> table = vector<list<pair<int, int>>>(BUCKETS);

    list<pair<int, int>>& bucket(int key) { return table[key % BUCKETS]; }
public:
    void put(int key, int value) {
        for (auto& [k, v] : bucket(key)) {
            if (k == key) {
                v = value;  // update existing
                return;
            }
        }
        bucket(key).emplace_back(key, value);
    }

    int get(int key) {
        for (auto& [k, v] : bucket(key))
            if (k == key) return v;
        return -1;
    }

    void remove(int key) {
        bucket(key).remove_if([key](const auto& p) { return p.first == key; });
    }
};

/**
 * Your MyHashMap object will be instantiated and called as such:
 * MyHashMap* obj = new MyHashMap();
 * obj->put(key,value);
 * int param_2 = obj->get(key);
 * obj->remove(key);
 */