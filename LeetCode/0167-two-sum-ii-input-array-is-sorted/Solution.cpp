class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int n = numbers.size();
        int num, rem;
        unordered_map<int, int> st;
        for (int i = 0; i < n; i++) {
            num = numbers[i];
            rem = target - num;
            if (st.find(rem) != st.end()) {
                return {st[rem] + 1, i + 1};
            } else {
                st[num] = i;
            }
        }
        return {};
    }
};