class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int low = 0, len = INT_MAX, sum = 0;
        for (int high = 0; high < nums.size(); high++) {
            sum = sum + nums[high];
            while (sum >= target) {
                len = min(len, high - low + 1);
                sum = sum - nums[low];
                low++;
            }
        }
        if (len == INT_MAX)
            return 0;
        return len;
    }
};