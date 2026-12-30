class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int N = arr.size();
        vector<string> dist;
        unordered_map<string, int> mp;

        for(string s : arr) {
            if(!mp[s]) dist.push_back(s);
            mp[s]++;
        }

        int dc = 0;
        for(string s : dist) {
            if(mp[s] == 1) dc++;
            if(dc == k) return s;
        }
        return "";
    }
};