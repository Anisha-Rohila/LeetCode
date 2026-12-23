class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int,int>val;
        for(int i=0;i<nums.size();i++){
            val[nums[i]]++;
            if(val[nums[i]]>nums.size()/2){
                return nums[i];
            }
        }
        return -1;
    }
};