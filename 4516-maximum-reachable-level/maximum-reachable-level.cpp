class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        int temp = x;
        if(x<70){
            int res  = (70-x)*fastRate;
            if(res>t){
                return x + t/fastRate;
            }
            temp =70;
            t-=res;
        }
        temp +=t/slowRate;
        return min(temp,100);
        
    }
};