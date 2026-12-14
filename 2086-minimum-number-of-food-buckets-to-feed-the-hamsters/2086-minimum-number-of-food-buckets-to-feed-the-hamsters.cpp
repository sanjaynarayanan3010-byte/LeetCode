class Solution {
public:
    int minimumBuckets(string s) {
        int N = s.size();
        if(N == 1 && s[0] == 'H') return -1;
        vector<int> dp(N+1, 0);
        int c = 0;
        for(int i=0;i<N;i++){
            if(s[i] == 'H') {
                if(i != 0 && s[i-1] == 'H' && s[i+1] == 'H') return -1;
                if((i == 0 && s[i+1] == 'H') || (i == N-1 && s[i-1] == 'H')) return -1;
                if(i != 0 && dp[i-1]) continue;
                else {
                    dp[i+1] = 1;
                    c++;
                }
            }
        }
        return c;
    }
};