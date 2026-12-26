class Solution {
public:
    int minSteps(string s, string t) {
        int N = s.size(), M = t.size();
        unordered_map<char,int> mp1;
        unordered_map<char,int> mp2;
        for(char ch : s) mp1[ch]++;
        for(char ch : t) mp2[ch]++;

        int ans = 0;
        for(char ch = 'a'; ch <= 'z'; ch++) {
            ans += abs(mp1[ch] - mp2[ch]);
        }
        return ans / 2;
    }
};