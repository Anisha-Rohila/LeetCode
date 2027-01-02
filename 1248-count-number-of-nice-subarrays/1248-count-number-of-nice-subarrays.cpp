class Solution {
public:
    int numberOfSubarrays(vector<int>& nums, int k) {
        int oddCount = 0;
        int prevCount = 0;
        int result = 0;
        int low = 0;
        for (int high = 0; high < nums.size(); high++) {
            if (nums[high] % 2 != 0) {
                oddCount++;
                prevCount=0;
            }
            while (oddCount == k) {
                prevCount++;
                if (nums[low] % 2 != 0) {
                    oddCount--;
                }
                low++;
            }
            result += prevCount;
        }
        return result;
    }
};