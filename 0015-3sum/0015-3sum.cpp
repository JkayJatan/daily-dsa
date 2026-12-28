class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>>ans;
        sort(nums.begin(),nums.end());
        for(int i=0;i<nums.size()-2;i++){
            if(i>0 && nums[i]==nums[i-1])continue;
            int l=i+1,r=nums.size()-1;
            while(l<r){
                if(nums[l]+nums[r]==-nums[i]){
                    ans.push_back({nums[i],nums[l],nums[r]});
                    l++;
                    r--;
                    while(l<nums.size() && nums[l]==nums[l-1])l++;
                    while(r>0 && nums[r]==nums[r+1])r--;
                }
                else if(nums[l]+nums[r]>-nums[i])r--;
                else l++;
            }
            
        }
        return ans;
    }
};