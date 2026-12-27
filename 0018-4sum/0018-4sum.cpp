class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        vector<vector<int>>answer;
     sort(nums.begin(),nums.end());
        for(int i=0;i+3<nums.size();i++){
            if(i>0 && nums[i]==nums[i-1]){
                continue;
            }
            for(int j=i+1;j+2<nums.size();j++){
                if(j>i+1 && nums[j]==nums[j-1]){
                    continue;
                }
                int k=j+1,l=nums.size()-1;
                while(k<l){
                    if(((long long)nums[i]+nums[j]+nums[k]+nums[l])==target){
                        answer.push_back({nums[i],nums[j],nums[k],nums[l]});
                        k++;
                        l--;
                      while(k<l && nums[k]==nums[k-1]){
                        k++;
                      }  
                      while(k<l && nums[l]==nums[l+1]){
                        l--;
                      }
                    }
                    else if(((long long)nums[i]+nums[j]+nums[k]+nums[l])<target){
                        k++;
                    }
                    else{
                        l--;
                    }
                    
                }
            }
        }
        return answer;
    }
};