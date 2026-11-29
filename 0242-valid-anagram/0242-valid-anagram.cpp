class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size()!=t.size())return false;
        unordered_map<int,int>freqs;
        unordered_map<int,int>freqt;
        for(int i=0;i<s.size();++i){
            freqs[s[i]]++;
            freqt[t[i]]++;
        }
        return freqs==freqt;
    }
};
