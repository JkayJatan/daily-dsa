class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        set<vector<int>> temp;
        vector<vector<int>> ans;
        long long tar = target;
        sort(nums.begin(), nums.end());
        for (int i = 0; i < nums.size(); i++) {
            for (int j = i + 1; j < nums.size(); j++) {
                for (int k = j + 1; k < nums.size(); k++) {
                    long long sum = 0LL + nums[i] + nums[j] + nums[k];
                    long long need = tar - sum, l = k + 1, r = nums.size() - 1;
                    while (l <= r) {
                        int m = (l + r) / 2;
                        if (need == nums[m]) {
                            vector<int> x = {nums[i], nums[j], nums[k],
                                             nums[m]};
                            sort(x.begin(), x.end());
                            temp.insert(x);
                            break;
                        }
                        if (need > nums[m])
                            l = m + 1;
                        else
                            r = m - 1;
                    }
                }
            }
        }
        for (auto& it : temp)
            ans.push_back(it);
        return ans;
    }
};