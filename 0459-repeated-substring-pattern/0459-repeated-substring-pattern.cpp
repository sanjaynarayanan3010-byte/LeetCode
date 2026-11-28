class Solution {
public:
    bool repeatedSubstringPattern(string s) {
        string temp = s.substr(1, s.size() - 1);
        temp += s;
        temp.pop_back();
        if(temp.find(s) != string::npos) return 1;
        return 0;
    }
};