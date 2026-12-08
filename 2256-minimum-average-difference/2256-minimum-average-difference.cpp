class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int N = nums.size();
        vector<long long> fsum(N, 0);
        fsum[0] = nums[0];
        for(int i=1;i<N;i++) fsum[i] = fsum[i-1] + nums[i];
        vector<long long> lsum(N, 0);
        lsum[N-1] = nums[N-1];
        for(int i=N-2;i>=0;i--) lsum[i] = lsum[i+1] + nums[i];
        long long diff = INT_MAX, ans = -1;
        for(int i=0;i<N;i++){
            int pc = i + 1, afc = (i == N-1 ? 1 : N - i - 1);
            long long ps = fsum[i], ns = (i == N-1 ? 0 : lsum[i+1]);
            if(diff > (abs(abs(ps / pc) - abs(ns / afc)))) {
                diff = abs(abs(ps / pc) - abs(ns / afc));
                ans = i;
            }
        }
        return ans;
    }
};