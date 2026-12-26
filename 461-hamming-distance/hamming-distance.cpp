class Solution {
public:
    int hammingDistance(int x, int y) {
        int xorval = x^y;
        int countsetbits =0;
        while(xorval){
            if(xorval & 1){
                countsetbits++;
            }
            xorval >>=1;
        }
        return countsetbits;
        
    }
};