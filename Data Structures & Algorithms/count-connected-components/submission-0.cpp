class Solution {
public:
    bool dfs(unordered_set<int>& visited, vector<vector<int>>& adj, int node) {
        if (visited.count(node)) return false;
        visited.insert(node);

        for (auto& neighbour : adj[node]) {
            dfs(visited, adj, neighbour);
        }
        return true;
    }
    int countComponents(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj(n);
        unordered_set<int> visited;
        int ans = 0;

        for (auto& num : edges) {
            adj[num[0]].push_back(num[1]);
            adj[num[1]].push_back(num[0]);
        }

        for (int i = 0; i < n; i++) {
            if (dfs(visited, adj, i)) ans++;
        }
        return ans;
    }
};
