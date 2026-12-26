class Solution {
public:
    int addRungs(vector<int>& rungs, int dist) {
        int N = rungs.size();
        vector<int> nums(N+1, 0);
        for(int i=1;i<N+1;i++) nums[i] = rungs[i-1];
        int ans = 0;
        for(int i=1;i<=N;i++) {
            if(nums[i] - nums[i-1] > dist) ans += ((nums[i] - nums[i-1] - 1) / dist);
        }
        return ans;
    }
};