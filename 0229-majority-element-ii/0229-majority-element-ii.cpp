class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        unordered_map<int,int>freq;
        for(int val:nums){
            freq[val]++;
        }
        vector<int>ans;
        int n=nums.size();
        for(auto elm:freq){
            if(elm.second>n/3)ans.push_back(elm.first);
        }
        return ans;
    }
};