class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int low = 0;
        int high = 0;
        int zero = 0;
        int len = 0;
        for (high = 0; high < nums.size(); high++) {
            if (nums[high] == 0) {
                zero++;
            }
            while (zero > k) {
                if (nums[low] == 0) {
                    zero--;
                }
                low++;
            }
            len = max(len, high - low + 1);
        }
        return len;
    }
};