class Solution {
public:
    int bs(vector<int>& arr, int low, int high, int k) {
        while (low <= high) {
            int mid = (low + high) / 2;
            int missing = arr[mid] - (mid + 1);
            if (missing < k)
                low = mid + 1;
            else
                high = mid - 1;
        }
        return high + k + 1;
    }
    int findKthPositive(vector<int>& arr, int k) {
        int n = arr.size();
        int low = 0, high = n - 1;
        return bs(arr, low, high, k);
    }
};