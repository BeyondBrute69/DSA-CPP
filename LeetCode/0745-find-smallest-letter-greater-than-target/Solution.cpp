class Solution {
public:
    int bs(vector<char>& letters, int low, int high, char target) {
        char ans = -1;
        while (low <= high) {
            int mid = (low + high) / 2;
            if (letters[low] == letters[mid] && letters[mid] == letters[high]) {
            }
            if (letters[mid] > target) {
                ans = letters[mid];
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        return ans;
    }
    char nextGreatestLetter(vector<char>& letters, char target) {
        int n = letters.size();
        char ans = bs(letters, 0, n - 1, target);
        if (ans == -1) {
            return letters[0];
        } else
            return ans;
    }
};