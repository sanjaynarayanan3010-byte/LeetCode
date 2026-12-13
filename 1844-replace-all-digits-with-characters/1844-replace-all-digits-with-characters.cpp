class Solution {
public:
    string replaceDigits(string s) {
        int N = s.size();
        for(int i=0;i<N;i++){
            if(isdigit(s[i])) {
                int num = s[i] - '0';
                if(i < N-1 && isdigit(s[i+1])) num = (num * 10) + (s[i+1] - '0');
                s[i] = s[i-1] + num;
            }
        }
        return s;
    }
};