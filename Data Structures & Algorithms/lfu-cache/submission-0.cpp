class LFUCache {
private:
    struct Node { int key, value, freq; };

    int cap;
    int minFreq = 0;
    unordered_map<int, list<Node>> lists;               // freq -> nodes, most recent at front
    unordered_map<int, list<Node>::iterator> pos;       // key -> node

    void touch(list<Node>::iterator it) {
        int f = it->freq++;
        auto& to = lists[f + 1];
        to.splice(to.begin(), lists[f], it);  // move to next frequency
        if (lists[f].empty()) {
            lists.erase(f);
            if (minFreq == f) ++minFreq;
        }
    }

public:
    LFUCache(int capacity) : cap(capacity) {}

    int get(int key) {
        auto it = pos.find(key);
        if (it == pos.end()) return -1;
        touch(it->second);
        return it->second->value;
    }

    void put(int key, int value) {
        if (cap == 0) return;
        auto it = pos.find(key);
        if (it != pos.end()) {
            it->second->value = value;
            touch(it->second);
            return;
        }
        if (pos.size() == cap) {
            auto& victims = lists[minFreq];
            pos.erase(victims.back().key);  // least frequent, then least recent
            victims.pop_back();
            if (victims.empty()) lists.erase(minFreq);
        }
        lists[1].push_front({key, value, 1});
        pos[key] = lists[1].begin();
        minFreq = 1;
    }
};