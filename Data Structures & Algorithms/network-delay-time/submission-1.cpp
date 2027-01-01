class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<int> dist(n+1, INT_MAX);
        vector<vector<pair<int,int>>> adj(n+1);

        for (auto& it : times) {
            int u = it[0], v = it[1], time = it[2];
            adj[u].push_back({v,time});
        }

        // queue<int> q;
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> minHeap; 

        minHeap.push({0,k}); //time, node
        dist[k] = 0;

        while(minHeap.size()) {
            int currTime = minHeap.top().first;
            int currNode = minHeap.top().second;
            minHeap.pop();

            if (currTime > dist[currNode]) continue;

            for (auto& it : adj[currNode]) {
                int u = it.first, time = it.second;
                    if (dist[currNode] + time < dist[u]) {
                        dist[u] = dist[currNode] + time;
                        minHeap.push({dist[u], u});
                    }
            }
        }

        int ans = 0;
        for (int i = 1; i < dist.size(); i++) {
            if (dist[i] == INT_MAX) return -1;
            ans = max(ans, dist[i]);
        }
        return ans;
    }
};
