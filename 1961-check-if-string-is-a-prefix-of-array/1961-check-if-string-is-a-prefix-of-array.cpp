class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i=0, idx = 0;
        for(string str : words){
            for(char ch : str) {
                if(i >= s.size()) return 0;
                if(s[i] != ch) return 0;
                i++;
            }
            if(i == s.size()) return 1;
        }
        if(i < s.size()) return 0;
        return 1;
    }
};