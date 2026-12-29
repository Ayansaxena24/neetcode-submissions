class Solution {
public:
    priority_queue<int> pq;
    int lastStoneWeight(vector<int>& stones) {
        if (stones.size() == 1) return stones[0];
        for (auto num : stones) {
            pq.push(num);
        }

        while(pq.size() > 1) {
            int first = pq.top();
            pq.pop();
            int second = pq.top();
            pq.pop();
            if (first == second) {
                continue;
            }
            else {
                first -= second;
                pq.push(first);
            }
        }

        return pq.size() ? pq.top() : 0;
    }
};
