class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        int n = points.size();
        vector<bool> visited(n, false);
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> minHeap;

        minHeap.push({0,0});

        int totalCost = 0, connectedCount = 0;

        while (connectedCount < n) {
            int cost = minHeap.top().first;
            int curr = minHeap.top().second;
            minHeap.pop();

            if (visited[curr]) continue;
            visited[curr] = true;
            totalCost += cost;
            connectedCount++;

            int x1 = points[curr][0], y1 = points[curr][1];
            for (int next = 0; next < n; next++) {
                if (!visited[next]) {
                    int x2 = points[next][0], y2 = points[next][1];
                    int dist = abs(x1-x2) + abs(y1-y2);
                    minHeap.push({dist, next});
                }
            }
        }

        return totalCost;
    }
};
