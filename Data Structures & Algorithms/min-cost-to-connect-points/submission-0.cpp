class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        int n = points.size(), total = 0;
        vector<int> dist(n, INT_MAX);  // cheapest edge into the tree
        vector<char> used(n, 0);
        dist[0] = 0;

        for (int i = 0; i < n; i++) {
            int u = -1;
            for (int v = 0; v < n; v++)
                if (!used[v] && (u == -1 || dist[v] < dist[u])) u = v;

            used[u] = 1;
            total += dist[u];

            for (int v = 0; v < n; v++) {
                if (used[v]) continue;
                int w = abs(points[u][0] - points[v][0])
                      + abs(points[u][1] - points[v][1]);
                dist[v] = min(dist[v], w);
            }
        }
        return total;
    }
};