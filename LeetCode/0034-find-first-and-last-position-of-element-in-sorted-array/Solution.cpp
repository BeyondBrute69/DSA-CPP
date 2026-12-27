class Solution {
public:
    int bs1(vector<int>& nums, int low, int high, int target) {
        int ans = -1;
        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (nums[mid] >= target) {
                ans = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        return ans;
    }
    int bs2(vector<int>& nums, int low, int high, int target) {
        int ans = -1;
        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (nums[mid] > target) {
                ans = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        return ans;
    }

    vector<int> searchRange(vector<int>& nums, int target) {
        int n = nums.size();
        int first = bs1(nums, 0, n - 1, target);
        int second = bs2(nums, 0, n - 1, target);

        if (first == -1 || nums[first] != target)
            return {-1, -1};
        if (second == -1)
            second = n;
        return {first, second - 1};
    }
};