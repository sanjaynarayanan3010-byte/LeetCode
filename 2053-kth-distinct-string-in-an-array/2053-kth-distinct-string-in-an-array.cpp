class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int N = arr.size();
        unordered_map<string, int> mp;

        for(string const& s : arr) mp[s]++;

        int dc = 0;
        for(string const& s : arr) {
            if(mp[s] == 1) dc++;
            if(dc == k) return s;
        }
        return "";
    }
};