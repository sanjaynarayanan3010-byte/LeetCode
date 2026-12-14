class Solution {
public:
    string evaluate(string s, vector<vector<string>>& knowledge) {
        int N = s.size();
        unordered_map<string, string> mp;
        for(auto const& curr : knowledge) {
            mp[curr[0]] = curr[1];
        }
        string ans = "";
        for(int i=0;i<N;i++){
            if(isalpha(s[i])) ans += s[i];
            if(s[i] == '('){
                int idx = i+1;
                string temp = "";
                while(s[idx] != ')') temp += s[idx++];
                if(mp[temp] == "") ans += '?';
                else ans += mp[temp];
                i = idx;
            }
        }
        return ans;
    }
};