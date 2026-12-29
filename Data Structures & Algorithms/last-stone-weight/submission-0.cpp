class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        if (stones.size() == 1) return stones[0];
        while(stones.size() > 1) {
            sort(stones.rbegin(), stones.rend());
            if (stones[0] == stones[1]) {
                stones[0] = 0;
                stones[1] = 0;
            }
            else {
                stones[0] -= stones[1];
                stones[1] = 0;
            }
            std::erase(stones, 0);
        }
        return stones.size() ? stones[0] : 0;
    }
};
