class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        queue<int> q;
        vector<vector<int>> adj(numCourses);
        vector<int>indegree (numCourses, 0);

        for (auto& preq : prerequisites) {
            int course = preq[0];
            int dependency = preq[1];
            adj[dependency].push_back(course);
            indegree[course]++;
        }

        for(int i = 0; i < numCourses; i++) {
            if (indegree[i] == 0) q.push(i);
        }

        int completed = 0;

        while(q.size()) {
            int curr = q.front();
            q.pop();

            completed++;
            for (int next : adj[curr]) {
                indegree[next]--;
                if (indegree[next] == 0) q.push(next);
            }
        }

        if (completed == numCourses) return true;
        return false;
    }
};
