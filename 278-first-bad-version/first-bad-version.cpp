// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int L=1,R=n,mid;
        while(L<R){
            mid = L + (R-L)/2;

            if(isBadVersion(mid)) {
                R= mid;
            }else {
                L = mid +1;
            }
        }
        return L;
    }
};