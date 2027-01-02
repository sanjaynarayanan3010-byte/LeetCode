class Solution {
public:
    int secondHighest(string s) {
        char ans;
        sort(s.begin(), s.end(), greater<>());
        int idx = -1;
        for(int i=0;i<s.size();i++) {
            if(isdigit(s[i])) {
                ans = s[i];
                idx = i;
                break;
            }
        }
        for(int i=idx+1;i<s.size();i++) {
            if(isdigit(s[i])) {
                if(s[i] < ans) return s[i] - '0';
            }
        }
        return -1;
    }
};