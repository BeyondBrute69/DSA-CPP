class Solution {
public:
    int bs(int low, int high, int num) {
        int ans = -1;
        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (1LL * mid * mid <= num) {
                ans = mid;
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }
        return ans;
    }
    bool isPerfectSquare(int num) {
        int result = bs(1, num, num);
        if (result * result == num)
            return true;
        else
            return false;
    }
};