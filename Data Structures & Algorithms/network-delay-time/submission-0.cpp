class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<int> visited(n+1, INT_MAX);
        vector<vector<pair<int,int>>> adj(n+1);

        for (auto& it : times) {
            int u = it[0], v = it[1], time = it[2];
            adj[u].push_back({v,time});
        }

        queue<int> q;

        q.push(k);
        visited[k] = 0;
        while(q.size()) {
            int curr = q.front();
            q.pop();

            for (auto it : adj[curr]) {
                int u = it.first, time = it.second;
                    if (visited[curr] + time < visited[u]) {
                        visited[u] = visited[curr] + time;
                        q.push(u);
                    }
            }
        }

        int ans = 0;
        for (int i = 1; i < visited.size(); i++) {
            if (visited[i] == INT_MAX) return -1;
            ans = max(ans, visited[i]);
        }
        return ans;
    }
};
