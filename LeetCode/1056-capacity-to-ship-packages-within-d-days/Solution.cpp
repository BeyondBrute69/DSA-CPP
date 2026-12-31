class Solution {
public:
    int possible(vector<int>& weights, int mid) {
        int load = 0, days = 1;
        for (int i = 0; i < weights.size(); i++) {
            if (load + weights[i] > mid) {
                days++;
                load = weights[i];
            } else {
                load += weights[i];
            }
        }
        return days;
    }

    int bs(vector<int>& weights, int low, int high, int days) {
        int mini = INT_MAX;
        while (low <= high) {
            int mid = (low + high) / 2;
            if (possible(weights, mid) <= days) {
                mini = min(mini, mid);
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        return mini;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        int n = weights.size();
        int low = *max_element(weights.begin(), weights.end());
        int high = accumulate(weights.begin(), weights.end(), 0);

        return bs(weights, low, high, days);
    }
};