class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        if (k <= 1)
            return 0;
        int low = 0;
        int number = 0;
        int product = 1;
        for (int high = 0; high < nums.size(); high++) {
            product = product * nums[high];
            while (product >= k) {
                product = product / nums[low];
                low++;
            }
            number += high - low + 1;
        }
        return number;
    }
};