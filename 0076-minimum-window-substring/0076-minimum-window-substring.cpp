class Solution {
public:
    string minWindow(string s, string t) {
        if (s.size() < t.size())
            return "";
        unordered_map<char, int> f;
        for (int i = 0; i < t.size(); i++) {
            f[t[i]]++;
        }
        int requiredCount = t.size();
        int low = 0;
        int high = 0;
        int len = INT_MAX;
        int start = 0;
        for (high = 0; high < s.size(); high++) {
            if (f[s[high]] > 0) {
                requiredCount--;
            }
            f[s[high]]--;
            while (requiredCount == 0) {
                if (len > high - low + 1) {
                    len = high - low + 1;
                    start = low;
                }
                f[s[low]]++;
                if (f[s[low]] > 0) {
                    requiredCount++;
                }
                low++;
            }
        }
        if (len == INT_MAX) {
            return "";
        }
        return s.substr(start, len);
    }
};