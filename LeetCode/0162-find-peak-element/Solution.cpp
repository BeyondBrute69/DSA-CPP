class Solution {
public:
    int peak(vector<int>& nums, int low, int high, int n) {
        while (low < high) {
            int mid = (low + high) / 2;
            if (nums[mid] < nums[mid + 1]) {
                low = mid + 1;
            } else {
                high = mid;
            }
        }
        return low;
    }

    int findPeakElement(vector<int>& nums) {
        int n = nums.size();
        return peak(nums, 0, n - 1, n);
    }
};