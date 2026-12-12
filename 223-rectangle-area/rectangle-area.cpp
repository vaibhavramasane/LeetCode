class Solution {
    typedef long long ll;
public:
    int computeArea(int ax1, int ay1, int ax2, int ay2, int bx1, int by1, int bx2, int by2) {

        ll A1 = 1LL * (ax2-ax1) * (ay2-ay1);
        ll A2 = 1LL * (bx2-bx1) * (by2-by1);

        int left = max(ax1,bx1);
        int right = min(ax2,bx2);

        int bottom = max(ay1,by1);
        int top = min(ay2,by2);

        ll ovWidth = max(0,right-left);
        ll ovHeight = max(0,top-bottom);

        ll overlapArea = ovWidth*ovHeight;
        return static_cast<int>(A1 + A2 -overlapArea);
        
    }
};