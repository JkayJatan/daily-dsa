class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        vector<int>ans;
        int ans1=INT_MIN,ans2=INT_MIN,freq1=0,freq2=0;
        for(int i=0;i<nums.size();i++){
            if(freq1==0 && nums[i]!=ans2){
                ans1=nums[i];
                freq1++;
            }
            else if(freq2==0 && nums[i]!=ans1){
                ans2=nums[i];
                freq2++;
            }
            else if(ans1==nums[i]){
                freq1++;
            }
            else if(ans2==nums[i]){
                freq2++;
            }
            else {
                freq1--;
                freq2--;
            }
        }
        freq1=0;
        freq2=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==ans1)freq1++;
            else if(nums[i]==ans2)freq2++;
        }
        int min=(nums.size()/3)+1;
        if(freq1>=min)ans.push_back(ans1);
        if(freq2>=min)ans.push_back(ans2);
        return ans;
    }
};