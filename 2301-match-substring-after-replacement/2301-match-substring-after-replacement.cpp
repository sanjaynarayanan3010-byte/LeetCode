class Solution {
public:
    bool dfs(const string& s, const string& sub, unordered_map<char, unordered_set<char>>& mp, int subindex, int sindex) {
        if(subindex == -1) return 1;
        if(sindex == -1) return 0;
        if(mp[sub[subindex]].find(s[sindex]) != mp[sub[subindex]].end() || s[sindex] == sub[subindex]) {
            return dfs(s, sub, mp, subindex - 1, sindex-1);
        }
        return 0;
    }
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int N = s.size();
        unordered_map<char, unordered_set<char>> mp;
        for(auto const& curr : mappings) mp[curr[0]].insert(curr[1]);
        bool ans = 0;
        for(int i=N-1;i>=0;i--){
            if(mp[sub.back()].find(s[i]) != mp[sub.back()].end() || sub.back() == s[i]) {
                if(dfs(s, sub, mp, sub.size() - 2, i - 1)) return 1;
            }
        }
        return 0;
    }
};