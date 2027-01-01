// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        long long l = 1, h = n;

        while(l <= h) {
            long long m = (l + h) / 2;
            if(isBadVersion(m)) {
                h = m - 1;
            }
            else {
                l = m + 1;
            }
        }

        return l;
    }
};