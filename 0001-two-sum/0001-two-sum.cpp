class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
     unordered_map<int,int>mp;
     vector<int>answer;
     for(int i=0;i<nums.size();i++){
        int num2=target-nums[i];
        if(mp.find(num2)!=mp.end()){
            answer.push_back(i);
            answer.push_back(mp[num2]);
            return answer;
        }
        mp[nums[i]]=i; 
     }   
     return answer;
    }
};