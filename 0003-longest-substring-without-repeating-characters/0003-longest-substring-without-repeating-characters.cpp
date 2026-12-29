class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> f;
        int low = 0;
        int high = 0;
        int len = 0;
        for (high = 0; high < s.size(); high++) {
            f[s[high]]++;
            while (f[s[high]] > 1) {
                f[s[low]]--;
                low++;
            }
            len = max(len, high - low + 1);
        }
        return len;
    }
} ;