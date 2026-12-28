class Solution {
public:
    int minimum(vector<int>& nums, int low, int high, int n) {
        int mini = INT_MAX;
        if (n == 1)
            return nums[0];
        while (low <= high) {
            int mid = (low + high) / 2;
            if (nums[low] == nums[mid] && nums[mid] == nums[high]) {
                mini = min(mini, nums[mid]);
                low++;
                high--;
                continue;
            }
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
        return minimum(nums, 0, n - 1, n);
    }
};