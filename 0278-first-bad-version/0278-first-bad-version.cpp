// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int N) {
        int st = 1, end = N;
        while(st < end) {
            int mid = st + (end - st) / 2;
            if(isBadVersion(mid)) end = mid;
            else st = mid + 1;
        }
        return end;
    }
};