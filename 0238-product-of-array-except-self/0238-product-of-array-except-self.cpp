class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int>post(nums.size(),1);
        for(int i=nums.size()-2;i>=0;i--){
            post[i]=nums[i+1]*post[i+1];
        }
        int curr=1;
        vector<int>ans;
        for(int i=0;i<nums.size();++i){
            ans.push_back(curr*post[i]);
            curr*=nums[i];
        }
        return ans;
    }
};