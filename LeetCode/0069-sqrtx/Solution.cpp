class Solution {
public:
    int bs(int low, int high, int x) {
        int ans = -1;
        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (1LL * mid * mid <= x) {
                ans = mid;
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }
        return ans;
    }
    int mySqrt(int x) {
        if (x == 0 || x == 1)
            return x;
        return bs(1, x, x);
    }
};