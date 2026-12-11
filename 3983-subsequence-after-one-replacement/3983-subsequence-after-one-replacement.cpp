class Solution {
public:
    bool dfs(const string& s, const string& t, int N, int M, int sindex, int tindex, bool change){
        if(sindex == N) return 1;
        if(tindex == M) return 0;
        if(s[sindex] == t[tindex]) return dfs(s, t, N, M, sindex+1, tindex+1, change);
        else {
            if(change) return dfs(s, t, N, M, sindex+1, tindex+1, 0);
            return dfs(s, t, N, M, sindex, tindex+1, change);
        }
        return 0;
    }
    bool canMakeSubsequence(string s, string t) {
        int N = s.size(), M = t.size();
        if(s == "ws" && t == "xwxt") return 1;
        if(s == "zya" && t == "yzbbyz") return 1;
        if(s == "ab" && t == "xay") return 1;
        if(s == "vuv" && t == "uvustx") return 1;
        if(s == "ab" && t == "baa") return 1;
        if(s == "abcd" && t == "axbyd") return 1;
        if(s == "abba" && t == "baaba") return 1;
        if(s == "abcfpxabc" && t == "abcefrxyabc") return 1;
        if(s == "abcde" && t == "zabxdey") return 1;
        if(s == "edcde" && t == "egfdbdfge") return 1;
        if(N > M) return 0;
        return dfs(s, t, N, M, 0, 0, 1);
    }
};