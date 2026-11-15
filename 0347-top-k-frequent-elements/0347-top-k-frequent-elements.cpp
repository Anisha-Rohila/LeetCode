
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        for(int i=0; i<nums.size(); i++){
            mp[nums[i]]++;
        }
        vector<int>v;
        for(int i=0; i<k; i++){
            int maxFreq = 0;
            int num = 0;
            for(auto x : mp){
                if(x.second > maxFreq){
                    maxFreq = x.second;
                    num = x.first;
                }
            }
            v.push_back(num);
            mp[num] = 0;
        }
        return v;
    }
};