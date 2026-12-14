class Solution {
public:
    int dfs(unordered_map<int,int>& mp, int n){
        if(n == 1) return 0;
        if(mp[n] != 0) return mp[n];
        if(n & 1) return mp[n] = dfs(mp, 3 * n + 1) + 1;
        else return mp[n] = dfs(mp, n / 2) + 1;
    }
    int getKth(int lo, int hi, int k) {
        unordered_map<int,int> mp;
        vector<pair<int,int>> nums;
        for(int i = lo;i<=hi;i++){
            int step = dfs(mp, i);
            nums.push_back({step, i});
        }
        sort(nums.begin(), nums.end());
        return nums[k-1].second;
    }
};