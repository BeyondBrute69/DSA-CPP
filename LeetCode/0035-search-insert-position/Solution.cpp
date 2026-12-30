class Solution {
public:
    int bs(vector<int>& nums, int low, int high, int target) {
        int ans = -1;
        while (low <= high) {
            int mid = (low + high) / 2;
            if (nums[mid] >= target) {
                ans = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        return ans;
    }
    int searchInsert(vector<int>& nums, int target) {
        int n = nums.size();
        int result = bs(nums, 0, n - 1, target);

        if (result == -1)
            return n;
        else
            return result;
    }
};