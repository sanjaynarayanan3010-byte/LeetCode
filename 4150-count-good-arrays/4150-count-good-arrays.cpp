class Solution {
public:
    int mod = 1e9 + 7;
    vector<vector<int>> dp;

    long long solve(vector<int>& nums, int pre, int index, int N){
        if(index >= N) return 1;
        if(dp[index][pre] != -1) return dp[index][pre];

        long long cnt = 0;
        if(pre >= 1 && pre <= nums[index]) cnt += solve(nums, pre, index + 1, N) % mod;
        if(pre - 1 >= 1 && pre - 1 <= nums[index]) cnt += solve(nums, pre-1, index+1, N) % mod;
        if(pre+1 >= 1 && pre + 1 <= nums[index]) cnt += solve(nums, pre + 1, index+1, N) % mod;
        return dp[index][pre] = cnt % mod;
    }

    int countGoodArrays(vector<int>& nums) {
        int N = nums.size();
        dp.resize(N+1, vector<int>(102, -1));
        long long ans = 0;
        for(int i=1;i<=nums[0];i++){
            ans += solve(nums, i, 1, N) % mod;
        }
        return ans % mod;
    }
};