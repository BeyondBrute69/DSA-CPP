class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();
        int sum, s1 = 0, s2=0;
        for (int i = 1; i <= n; i++) {
            s1 += i;
        }
        for (int i = 0; i < n; i++) {
            s2 += nums[i];
        }
        int result = s1 - s2;
        return result;
    }
};