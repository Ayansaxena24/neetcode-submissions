class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        queue<int> q;
        vector<vector<int>> adj(numCourses);
        vector<int> indegree(numCourses, 0);

        for (auto& preq : prerequisites) {
            int course = preq[0];
            int dep = preq[1];
            adj[dep].push_back(course);
            indegree[course]++;
        }

        for (int i = 0; i < numCourses; i++) {
            if (indegree[i] == 0) q.push(i);
        }

        int completed = 0;
        vector<int> ans;

        while(q.size()) {
            int curr = q.front();
            q.pop();
            completed++;
            ans.push_back(curr);

            for (int next : adj[curr]) {
                indegree[next]--;
                if (indegree[next] == 0) {
                    q.push(next);
                }
            }
        }
        return completed == numCourses ? ans : vector<int>{};
    }
};
