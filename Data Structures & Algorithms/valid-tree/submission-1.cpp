class Solution {
public:

    bool dfs(unordered_set<int>& visited, vector<vector<int>>& adj, int node, int parent) {
        if (visited.find(node) != visited.end()) {
            return false;
        }

        visited.insert(node);

        for (auto& it : adj[node]) {
            if (it == parent) continue;
            if (!dfs(visited, adj, it, node)) return false;
        }
        return true;
    }

    bool validTree(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj(n);
        unordered_set<int> visited;

        for (int i = 0; i < edges.size(); i++) {
            adj[edges[i][0]].push_back(edges[i][1]);
            adj[edges[i][1]].push_back(edges[i][0]);
        }

        return dfs(visited, adj, 0, -1) && visited.size() == n;
    }
};
