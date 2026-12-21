class UnionFind {
    vector<int> parent, size;

public:
    UnionFind(int n) : parent(n), size(n, 1) {
        iota(parent.begin(), parent.end(), 0);
    }

    int find(int node) {
        if (parent[node] != node) parent[node] = find(parent[node]);
        return parent[node];
    }

    bool unite(int u, int v) {
        int pu = find(u), pv = find(v);
        if (pu == pv) return false;
        if (size[pu] < size[pv]) swap(pu, pv);
        parent[pv] = pu;
        size[pu] += size[pv];
        return true;
    }
};

class Solution {
public:
    bool canTraverseAllPairs(vector<int>& nums) {
        int n = nums.size();
        if (n == 1) return true;

        int maxValue = *max_element(nums.begin(), nums.end());
        vector<int> spf = smallestPrimeFactors(maxValue);

        // nodes 0..n-1 are indices, node n + p is prime p
        UnionFind uf(n + maxValue + 1);
        for (int i = 0; i < n; i++) {
            if (nums[i] == 1) return false;
            connectToPrimes(uf, i, nums[i], n, spf);
        }
        return allConnected(uf, n);
    }

private:
    vector<int> smallestPrimeFactors(int limit) {
        vector<int> spf(limit + 1, 0);
        for (int p = 2; p <= limit; p++) {
            if (spf[p] != 0) continue;  // not prime
            for (int multiple = p; multiple <= limit; multiple += p)
                if (spf[multiple] == 0) spf[multiple] = p;
        }
        return spf;
    }

    void connectToPrimes(UnionFind& uf, int index, int value,
                         int primeOffset, const vector<int>& spf) {
        while (value > 1) {
            int p = spf[value];
            uf.unite(index, primeOffset + p);
            while (value % p == 0) value /= p;
        }
    }

    bool allConnected(UnionFind& uf, int n) {
        int root = uf.find(0);
        for (int i = 1; i < n; i++)
            if (uf.find(i) != root) return false;
        return true;
    }
};