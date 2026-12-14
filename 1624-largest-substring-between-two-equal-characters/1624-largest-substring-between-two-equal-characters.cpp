class Solution {
public:
    int maxLengthBetweenEqualCharacters(string s) {
        int N = s.size();
        unordered_map<char,vector<int>> mp;
        for(int i=0;i<N;i++) mp[s[i]].push_back(i);
        int ans = -1;
        for(char ch : s) {
            ans = max(ans, mp[ch].back() - mp[ch][0] - 1);
        }
        return ans;
    }
};