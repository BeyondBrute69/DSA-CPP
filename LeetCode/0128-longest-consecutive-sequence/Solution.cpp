class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int count = 1, maxi = INT_MIN;
        unordered_set<int> st;
        int n = nums.size();
        if (n == 0)
            return 0;
        for (int i = 0; i < nums.size(); i++) {
            st.insert(nums[i]);
        }
        for (auto x : st) {
            if (st.find(x - 1) == st.end()) {
                count = 1;
                while (st.find(x + 1) != st.end()) {
                    count++;
                    x++;
                }
            }
            maxi = max(maxi, count);
        }
        return maxi;
    }
};