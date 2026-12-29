class Solution {
public:
    int search(vector<int>& nums, int target) {
        int l = 0, r = nums.size() - 1;
        while (l<r) {
            int mid = l + (r-l)/2;
            if (nums[mid] > nums[r]) {
                l = mid + 1;
            }
            else {
                r = mid;
            }
        }

        int pivot = l;

        int ans = binarySearch(nums, target, 0, pivot - 1);

        if (ans != -1) return ans;
        return binarySearch(nums, target, pivot, nums.size() - 1);

    }

    int binarySearch(vector<int>& nums, int target, int left, int right) {
            while (left<=right) {
                int mid = left + (right - left)/2;
                if (nums[mid] < target) {
                    left = mid + 1;
                }
                else if (nums[mid] > target) {
                    right = mid - 1;
                } 
                else return mid;
            }
            return -1;
        }
};
