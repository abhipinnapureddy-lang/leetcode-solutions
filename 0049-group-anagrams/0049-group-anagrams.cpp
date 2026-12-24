class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> groups;
        for(auto s:strs)
        {
            auto k=s;
            sort(k.begin(),k.end());
            groups[k].push_back(s);
        }
        vector<vector<string>> ans;
        for(auto s: groups)
        {
            ans.push_back(s.second);
        }
        return ans;
    }
};