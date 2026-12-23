class Solution {
public:
    long long countVowels(string word) {
        int N = word.size();
        unordered_set<char> st = {'a', 'e', 'i', 'o', 'u'};
        long long ans = 0;
        for(int i=0;i<N;i++) {
            if(st.find(word[i]) != st.end()) {
                ans += (1LL * (i + 1) * (N - i));
            }
        }
        return ans;
    }
};