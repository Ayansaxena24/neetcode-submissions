class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int n = nums.size();
        priority_queue<pair<int,int>> maxHeap;
        for (int i = 0; i < k; i++) {
            maxHeap.push({nums[i], i});
        }
        vector<int>ans;

        // Store the maximum of the first window
        ans.push_back(maxHeap.top().first);

        for(int r = k; r < n; r++) {
            maxHeap.push({nums[r], r});
            int l = r - k + 1;
            while(maxHeap.top().second < l) {
                maxHeap.pop();
            }

            ans.push_back(maxHeap.top().first);
        }

        return ans;
    }
};
