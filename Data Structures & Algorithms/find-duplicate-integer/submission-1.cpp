class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int totalSum = 0, currentSum = 0;
        unordered_map<int,int> mp;
        for (int i = 0; i < nums.size(); i++) {
            // totalSum += nums[i];
            // currentSum += i+1;
            // if (totalSum != currentSum) return nums[i];
            if (mp[nums[i]]) return nums[i];
            mp[nums[i]]++;
        }
        return 0;
    }
};
