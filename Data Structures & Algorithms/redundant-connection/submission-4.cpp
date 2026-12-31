class Solution {
public:
    unordered_set<int> ans;
    int cycleStart = -1; // Added to record all nodes in the cycle loop

    bool dfs(vector<vector<int>>& edges, vector<vector<int>>& adj, unordered_set<int>& visited, int node, int parent) {
        if (visited.count(node)) {
            cycleStart = node; 
            return true;
        }
        visited.insert(node);
        
        for (auto& neighbour : adj[node]) {
            if (neighbour == parent) continue;
            if (dfs(edges, adj, visited, neighbour, node)) {
                if (cycleStart != -1) {
                    ans.insert(node);
                    if (node == cycleStart) cycleStart = -1;
                }
                return true;
            }
        }
        return false;
    }

    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = edges.size();
        vector<vector<int>> adj(n+1);
        unordered_set<int> visited;
        set<pair<int,int>> st;

        for (auto& num : edges) {
            adj[num[0]].push_back(num[1]);
            adj[num[1]].push_back(num[0]);
        }

        for (int i = 0; i < n; i++) {
            dfs(edges, adj, visited, 1, -1);
        }

        for (auto& num : ans) {
            for (auto& it : adj[num]) {
                if (ans.count(it)) {
                    st.insert({it,num});
                    st.insert({num,it});
                }
            }
        }

        vector<int> sol;
        for (auto& it : edges) {
            if (st.count({it[0], it[1]})) sol = it; 
        }
        return sol;
    }
};
