class Solution {
public:
    int findMin(vector<int> &nums) {
        int maxVal = INT_MIN;
        int maxInd = 0;
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] > maxVal) {
                maxVal = nums[i];
                maxInd = i;
            }
        }
        if (maxInd == nums.size() - 1) return nums[0];
        else return nums[maxInd + 1];
    }
};
