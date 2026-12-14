class Solution {
public:
    int minOperations(vector<int>& arr, int x) {
        int N = arr.size();
        vector<int> nums(arr);
        for(int i : arr) nums.push_back(i);
        long long cs = 0, cs1 = 0, cs2 = 0;
        int p1 = -1, ans = N+1;
        for(int i=0;i<N;i++){
            if(arr[i] > x) break;
            cs1 += arr[i];
            if(cs1 > x) break;
            p1 = i;
        }
        int p2 = N;
        for(int i=N-1;i>=0;i--) {
            if(arr[i] > x) break;
            cs2 += arr[i];
            if(cs2 > x) break;
            p2 = i;
        }

        if(p1 == -1 && p2 == N) return -1;

        int idx = p2;
        for(int i=p2;i<=p1 + N;i++){
            cs += nums[i];
            while(cs > x) cs -= nums[idx++];
            if(cs == x) ans = min(ans, i - idx + 1);
        }
        if(ans == N+1) return -1;
        return ans;
    }
};