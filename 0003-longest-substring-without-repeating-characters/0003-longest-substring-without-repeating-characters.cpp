class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int low = 0, high = 0;
        int res = INT_MIN;
        int n = s.size();
        unordered_map<char, int> f;

        for (high = 0; high < n; high++) {
            f[s[high]]++;
            int k = high - low + 1;
            while (f.size() < k) {
                f[s[low]]--;
                low++;
                if (f[s[low - 1]] == 0)
                    f.erase(s[low - 1]);
                k = high - low + 1;
            }

            int len = high - low + 1;
            res = max(res, len);
        }
        if (res == INT_MIN)
            return 0;
        return res;
    }
};