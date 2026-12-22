class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int count = 0, sum = 0;
        unordered_map<int, int> st;
        st[0] = 1;
        for (int i = 0; i < nums.size(); i++) {
            sum += nums[i];
            int rem = sum - k;

            if (st.find(rem) != st.end()) {
                count += st[rem];
            }
            st[sum]++;
        }
        return count;
    }
};