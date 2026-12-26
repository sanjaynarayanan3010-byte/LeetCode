class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>ans;
        map<int,int>m;
        for(int i:bulbs) m[i]++;
        for(auto it:m){
            if(it.second%2!=0){
                ans.push_back(it.first);
            }
        }
        return ans;
    }
};