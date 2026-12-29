class Solution {
public:
    priority_queue<int> pq;
    unordered_map<char,int> mp;
    int leastInterval(vector<char>& tasks, int n) {
        for (int i = 0; i < tasks.size(); i++) {
            mp[tasks[i]]++;
        }
        for (auto it : mp) {
            pq.push(it.second);
        }

        queue<pair<int,int>> coolDownQueue;
        int time = 0;

        while(pq.size() || coolDownQueue.size()) {
            time++;

            if (pq.size()) {
                int count = pq.top();
                pq.pop();
                count--;

                if (count > 0) coolDownQueue.push({count, time + n});
            }

            if (coolDownQueue.size() && coolDownQueue.front().second == time) {
                pq.push(coolDownQueue.front().first);
                coolDownQueue.pop();
            }
        }

        return time;
    }
};
