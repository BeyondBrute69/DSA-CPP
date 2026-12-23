class Solution {
public:
    vector<int> getRow(int rowIndex) {
        long long int n = rowIndex;
        long long int res = 1;
        vector<int> ans;
        ans.push_back(res);
        for (int i = 0; i < n; i++) {
            res = res * (n - i);
            res = res / (i + 1);
            ans.push_back(res);
        }
        return ans;
    }
};