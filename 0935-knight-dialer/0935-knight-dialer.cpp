class Solution {
public:
    int mod = 1e9 + 7;
    vector<vector<vector<int>>> dp;

    long long dfs(int N, vector<vector<int>>& keypad, int row, int col, int cnt) {
        if(row < 0 || col < 0 || row > 3 || col > 2) return 0;
        if(keypad[row][col] == -1) return 0;
        if(cnt >= N) return 1;
        if(dp[row][col][cnt] != -1) return dp[row][col][cnt];

        long long ans = (dfs(N, keypad, row + 2, col + 1, cnt + 1) % mod + dfs(N, keypad, row - 2, col + 1, cnt + 1)% mod + dfs(N, keypad, row + 2, col - 1, cnt + 1)% mod + dfs(N, keypad, row - 2, col - 1, cnt + 1)% mod + dfs(N, keypad, row - 1, col + 2, cnt + 1)% mod + dfs(N, keypad, row + 1, col + 2, cnt + 1)% mod + dfs(N, keypad, row + 1, col - 2, cnt + 1)% mod + dfs(N, keypad, row - 1, col - 2, cnt + 1)% mod)% mod;

        return dp[row][col][cnt] = ans % mod;
    }

    int knightDialer(int N) {
        vector<vector<int>> keypad = {{1,2,3}, {4,5,6}, {7,8,9}, {-1, 0, -1}};
        dp.resize(keypad.size(), vector<vector<int>> (keypad[0].size(), vector<int> (N+2, -1)));
        long long ans = 0;
        for(int row=0;row<4;row++){
            for(int col=0;col<3;col++){
                if(keypad[row][col] != -1) {
                    ans += (dfs(N, keypad, row, col, 1) % mod);
                }
            }
        }
        return ans % mod;
    }
};