class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int N = items.size();
        vector<int> dp(budget+1, 0);
        int minprice = INT_MAX;
        for(int i=0;i<N;i++){
            minprice = min(minprice, items[i][1]);

            int gain = 0;
            for(int idx=0;idx<N;idx++){
                if(items[idx][0] % items[i][0] == 0) gain++;
            }

            for(int idx=budget;idx>=items[i][1];idx--){
                dp[idx] = max(dp[idx], dp[idx - items[i][1]] + gain);
            }
        }
        int maxv = 0;
        for(int i=0;i<dp.size();i++){
            dp[i] = dp[i] + ((budget - i) / minprice);
            maxv = max(dp[i], maxv);
        }
        return maxv;
    }
};