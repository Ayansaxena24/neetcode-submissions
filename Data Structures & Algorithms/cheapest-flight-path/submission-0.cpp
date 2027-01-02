class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<vector<pair<int,int>>> adj(n);
        for (auto& f : flights) {
            adj[f[0]].push_back({f[1], f[2]});
        }

        queue<pair<int,int>> q;
        vector<int> minCost(n, INT_MAX);
        int stops = 0;

        q.push({src, 0});
        while(q.size() && stops <= k) {
            int sz = q.size();

            while(sz--) {
                auto [currCity, currPrice] = q.front();
                q.pop();
                for (auto& [neighbour, price] : adj[currCity]) {
                    if (currPrice + price < minCost[neighbour]) {
                        minCost[neighbour] = currPrice + price;
                        q.push({neighbour, minCost[neighbour]});
                    }
                }
            }
            stops++;
        }

        return minCost[dst] == INT_MAX ? -1 : minCost[dst];
    }
};
