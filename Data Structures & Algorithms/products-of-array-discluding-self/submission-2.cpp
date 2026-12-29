class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int totalMultipliedVal = 1;
        int countZeroes = 0;
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] != 0) 
            {
                totalMultipliedVal *= nums[i];
            }
            else 
            {
                countZeroes++;
            }
        }
        vector<int> ans;
        if (countZeroes > 1) {
            for (int i = 0; i < nums.size(); i++) ans.push_back(0);
            return ans;
        }
        for (int i = 0; i < nums.size(); i++) {
            if (countZeroes == 1) 
            {
                if (nums[i] != 0) ans.push_back(0);
                else ans.push_back(totalMultipliedVal);
            }
            else ans.push_back(totalMultipliedVal/nums[i]);
        }
        return ans;
    }
};
