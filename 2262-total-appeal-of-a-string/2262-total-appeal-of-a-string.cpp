class Solution {
public:
    long long appealSum(string s) {
        unordered_map<char,vector<int>> mp;
        int N = s.size();
        for(int i=0;i<N;i++) mp[s[i]].push_back(i);
        long long ans = 0;
        for(int i=0;i<N;i++) {
            auto curr = lower_bound(mp[s[i]].begin(), mp[s[i]].end(), i);
            auto pre = (curr != mp[s[i]].begin() ? *prev(curr) : -1);

            ans += (1LL * (i - pre) * (N - i));
        }
        return ans;
    }
};

//f x f z fx fxf fxfz xf xfz fz
//1 1 1 1 2  2   3    2  3   