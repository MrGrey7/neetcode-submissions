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
    vector<vector<int>> tree;  // node -> indices of its MST edges
    vector<bool> inTree, isPseudo;
    vector<int> path;          // edge indices on the current DFS path

public:
    vector<vector<int>> findCriticalAndPseudoCriticalEdges(int n, vector<vector<int>>& edges) {
        tree.assign(n, {});
        inTree.assign(edges.size(), false);
        isPseudo.assign(edges.size(), false);

        buildTree(n, edges);
        markSwappable(edges);
        return collect();
    }

private:
    void buildTree(int n, const vector<vector<int>>& edges) {
        vector<int> order(edges.size());
        iota(order.begin(), order.end(), 0);
        sort(order.begin(), order.end(),
             [&](int a, int b) { return edges[a][2] < edges[b][2]; });

        UnionFind uf(n);
        for (int i : order) {
            int u = edges[i][0], v = edges[i][1];
            if (!uf.unite(u, v)) continue;
            tree[u].push_back(i);
            tree[v].push_back(i);
            inTree[i] = true;
        }
    }

    void markSwappable(const vector<vector<int>>& edges) {
        for (int i = 0; i < edges.size(); i++) {
            if (inTree[i]) continue;

            path.clear();
            findPath(edges[i][0], edges[i][1], -1, edges);

            for (int p : path) {
                if (edges[p][2] != edges[i][2]) continue;
                isPseudo[p] = true;
                isPseudo[i] = true;
            }
        }
    }

    bool findPath(int node, int target, int cameBy, const vector<vector<int>>& edges) {
        if (node == target) return true;

        for (int e : tree[node]) {
            if (e == cameBy) continue;
            int next = edges[e][0] ^ edges[e][1] ^ node;  // the other endpoint
            path.push_back(e);
            if (findPath(next, target, e, edges)) return true;
            path.pop_back();
        }
        return false;
    }

    vector<vector<int>> collect() {
        vector<int> critical, pseudo;
        for (int i = 0; i < inTree.size(); i++) {
            if (isPseudo[i]) pseudo.push_back(i);
            else if (inTree[i]) critical.push_back(i);
        }
        return {critical, pseudo};
    }
};