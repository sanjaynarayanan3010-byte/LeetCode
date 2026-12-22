class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, INT_MAX);
        int dc = 0;
        for(char ch : s) {
            if(freq[ch-'a'] == INT_MAX) {
                freq[ch - 'a'] = 0;
                dc++;
            }
            freq[ch - 'a']++;
        }
        if(dc <= k) return 0;
        int ans = 0;
        sort(freq.begin(), freq.end());
        int ec = 0;
        for(int i : freq) {
            if(i == INT_MAX) break;
            if(dc - ec <= k) break;
            ans += i;
            ec++;
        }
        return ans;
    }
};