class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> mpp;
        for (int i = 0; i < nums.size(); i++) {
            int curr = nums[i];
            int req = target - nums[i];
            if (mpp.find(req) != mpp.end()) {
                return {mpp[req], i};
            }
            mpp[curr] = i;
        }
        return {};
    }
};