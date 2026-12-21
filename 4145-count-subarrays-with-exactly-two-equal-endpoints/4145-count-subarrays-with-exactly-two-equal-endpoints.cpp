class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        int N = nums.size();
        unordered_map<int, int> mp;
        for(int i=0;i<N;i++) mp[nums[i]]++;
        int ans = 0;
        for(auto it : mp) ans += it.second - 1;
        return ans;
    }
};