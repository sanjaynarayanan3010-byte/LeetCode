class Solution {
public:
    string replaceDigits(string s) {
        int N = s.size();
        for(int i=0;i<N;i++){
            if(isdigit(s[i])) {
                string num;
                num += s[i];
                if(i < N-1 && isdigit(s[i+1])) num += s[i+1];
                int dig = stoi(num);
                s[i] = s[i-1] + dig;
            }
        }
        return s;
    }
};