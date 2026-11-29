class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> umap;
        for(const auto& s : strs){
            string sstring=s;
            sort(sstring.begin(),sstring.end());
            umap[sstring].push_back(s);
        }
        vector<vector<string>> ans;
        for(auto& pair : umap){
            ans.push_back(pair.second);
        }
        return ans;
    }
};