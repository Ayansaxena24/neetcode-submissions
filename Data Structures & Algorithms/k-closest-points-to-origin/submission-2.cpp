class Solution {
public:
    priority_queue<pair<float,vector<int>>> pq;

    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        for (int i = 0; i < points.size(); i++) {
                int x = points[i][0], y = points[i][1];
                float dist = pow(x,2) + pow(y,2);
                cout<<dist<<endl;
            if (pq.size() == k) {
                if (dist < pq.top().first) {
                    pq.pop();
                    pq.push({dist, points[i]});
                }
            }
            else pq.push({dist, points[i]});
        }
        vector<vector<int>> ans;
        while(pq.size()) {
            vector<int>temp = pq.top().second;
            pq.pop();
            ans.push_back(temp);
        }
        return ans;
    }
};
