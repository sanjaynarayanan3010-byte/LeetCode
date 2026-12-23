class Solution {
public:
    int uniqueLetterString(string s) {
        unordered_map<int, vector<int>> mp;
        int N = s.size();

        for(int i=0;i<N;i++) mp[s[i]].push_back(i);
        int ans = 0;
        for(int i=0;i<N;i++){
            auto curr = lower_bound(mp[s[i]].begin(), mp[s[i]].end(), i);
            auto next = upper_bound(mp[s[i]].begin(), mp[s[i]].end(), i);
            auto pre = (curr != mp[s[i]].begin() ? *prev(curr) : -1);
            ans += ((pre == -1 ? i + 1 : i - pre) * (next == mp[s[i]].end() ? N - i : *next - i));
        }
        return ans;
    }
};