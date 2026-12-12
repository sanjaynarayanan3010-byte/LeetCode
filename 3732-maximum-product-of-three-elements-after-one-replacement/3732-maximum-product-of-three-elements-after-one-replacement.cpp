class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int N = nums.size();
        for(int i=0;i<N;i++) nums[i] = abs(nums[i]);
        sort(nums.begin(), nums.end());
        return 1LL * 100000 * nums[N-1] * nums[N-2];
    }
};