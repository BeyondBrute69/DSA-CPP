class Solution {
public:
    int possible(vector<int> nums, int threshold, int mid) {
        int n = nums.size();
        int div, sum = 0;
        for (int i = 0; i < n; i++) {
            div = (nums[i] + mid - 1) / mid;
            sum += div;
        }
        return sum <= threshold;
    }
    int bs(vector<int>& nums, int low, int high, int threshold) {
        int ans = -1;
        while (low <= high) {
            int mid = (low + high) / 2;
            if (possible(nums, threshold, mid)) {
                ans = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        return ans;
    }
    int smallestDivisor(vector<int>& nums, int threshold) {
        int max_ele = *max_element(nums.begin(), nums.end());
        return bs(nums, 1, max_ele, threshold);
    }
};