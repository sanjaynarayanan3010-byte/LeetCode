class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int N = nums.size();
        int maxelement = -1;
        for(int i : nums) maxelement = max(maxelement, i);
        for(auto const& curr : operations) maxelement = max({maxelement, curr[0], curr[1]});
        vector<int> present(maxelement + 1, -1);
        for(int i=0;i<N;i++) present[nums[i]] = i;
        for(auto const& curr : operations){
            nums[present[curr[0]]] = curr[1];
            present[curr[1]] = present[curr[0]];
            present[curr[0]] = -1;
        }
        return nums;
    }
};