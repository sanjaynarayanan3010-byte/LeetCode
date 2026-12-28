class Solution {
public:
    int minLights(vector<int>& lights) {
        int N = lights.size();

        vector<int> cov(N+2, 0);
        for(int i=0;i<N;i++) {
            if(lights[i]) {
                cov[max(i - lights[i], 0)]++;
                cov[min(i + lights[i] + 1, N+1)]--;
            }
        }

        for(int i=1;i<cov.size();i++) cov[i] += cov[i-1];

        int c = 0, ans = 0;
        for(int i=0;i<N;i++) {
            if(cov[i] == 0) c++;
            else {
                ans += ((c / 3) + (c % 3 == 0 ? 0 : 1));
                c = 0;
            }
        }

        ans += ((c / 3) + (c % 3 == 0 ? 0 : 1));

        // for(int i : cov) cout << i << " ";
        return ans;
    }
};