class Solution {
public:
    int bs(vector<int>& nums, int low, int high) {
        int mini = INT_MAX;
        while (low <= high) {
            int mid = (low + high) / 2;
            if (nums[low] <= nums[mid]) {
                mini = min(mini, nums[low]);
                low = mid + 1;
            } else if (nums[mid] <= nums[high]) {
                mini = min(mini, nums[mid]);
                high = mid - 1;
            }
        }
        return mini;
    }
    int findMin(vector<int>& nums) {
        int n = nums.size();
        return bs(nums, 0, n - 1);
    }
};