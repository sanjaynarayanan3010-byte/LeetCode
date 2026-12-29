class Solution {
public:
    vector<int> minOperations(string boxes) {
        int N = boxes.size(), oc = 0;
        bool of = 0;
        vector<int> pref(N);
        if(boxes[0] == '1') {
            of = 1;
            oc++;
        }
        for(int i=1;i<N;i++) {
            if(of) pref[i] = pref[i-1] + oc;
            if(boxes[i] == '1') {
                of = 1;
                oc++;
            }
        }
        of = 0; oc = 0;
        vector<int> suff(N);
        if(boxes[N-1] == '1') {
            of = 1;
            oc++;
        }
        for(int i=N-2;i>=0;i--) {
            if(of) suff[i] = suff[i+1] + oc;
            if(boxes[i] == '1') {
                of = 1;
                oc++;
            }
        }
        vector<int> ans(N);
        for(int i=0;i<N;i++) ans[i] = pref[i] + suff[i];
        return ans;
    }
};