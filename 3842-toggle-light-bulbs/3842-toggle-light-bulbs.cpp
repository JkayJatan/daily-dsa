class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>on(101,0);
        for(int i=0;i<bulbs.size();i++){
            on[bulbs[i]]++;
        }
        vector<int>ans;
        for(int i=1;i<101;i++){
            if(on[i]!=0 && on[i]%2!=0)ans.push_back(i);
        }
        return ans;
    }
};