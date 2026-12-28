class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int low = 0;
        int high = k - 1;
        int sum = 0;
        for (int i = 0; i <= high; i++) {
            sum = sum + nums[i];
        }
        int answer=sum;
        while (high < nums.size()) {
            answer = max(sum, answer);
            low++;
            high++;
            if (high == nums.size()) {
                break;
            } else {
                sum = sum - nums[low-1];
                sum = sum + nums[high];
            }
        }
        return (double)answer/k;
    }
};