class Solution {
public:
    int possible(vector<int>& bloomDay, int n, int m, int k, int mid) {
        int nof = 0, count = 0;
        for (int i = 0; i < n; i++) {
            if (bloomDay[i] <= mid) {
                count++;
                if (count == k) {
                    nof++;
                    count = 0;
                }
            } else {
                count = 0;
            }
        }
        return nof >= m;
    }
    int bs(vector<int>& bloomDay, int low, int high, int m, int k, int n) {
        int ans = -1;
        while (low <= high) {
            int mid = (low + high) / 2;
            if (possible(bloomDay, n, m, k, mid)) {
                ans = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        return ans;
    }
    int minDays(vector<int>& bloomDay, int m, int k) {
        int n = bloomDay.size();
        int max_day = *max_element(bloomDay.begin(), bloomDay.end());
        int min_day = *min_element(bloomDay.begin(), bloomDay.end());

        if (1LL * m * k > n)
            return -1;
        else
            return bs(bloomDay, min_day, max_day, m, k, n);
    }
};