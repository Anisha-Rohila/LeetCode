class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int>answer;
        unordered_map<int,int>f;
        for(int i=0;i<nums.size();i++){
            f[nums[i]]++;
        }
        vector<pair<int,int>>v;
        for(auto i:f){
            v.push_back({i.second,i.first});    
        }
        sort(v.rbegin(),v.rend());
        for(int i=0;i<k;i++){
            answer.push_back(v[i].second);
        }
     return answer;
    }
};